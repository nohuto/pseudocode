/*
 * XREFs of MiValidateImagePfn
 * Callers:
 *     MiValidateInPage
 *     MiWalkEntireImage
 * Callees:
 *     ExFreePoolWithTag
 *     MiGetSectionStrongImageReference
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseFaultPte
 *     MiReleasePtes
 *     MiReserveFaultPte
 *     MiReservePtes
 *     MiRevertRelocatedImagePfn
 *     MiWritePteShadow
 *     SeValidateImageData
 */

__int64 __fastcall MiValidateImagePfn(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        char a6,
        __int64 a7,
        int a8)
{
  _QWORD *v10; // r13
  __int64 v11; // rbp
  unsigned __int64 v12; // rdi
  __int64 v13; // r14
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rbx
  int v16; // esi
  void *v17; // rsi
  int v18; // ebx
  int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // r12
  __int64 v22; // rax
  int v23; // ebx
  char v24; // dl
  __int64 result; // rax
  bool v26; // zf
  __int64 v27; // [rsp+20h] [rbp-48h]
  char v30; // [rsp+90h] [rbp+28h]

  v10 = *(_QWORD **)(a1 + 96);
  v11 = 48 * a7 - 0x220000000000LL;
  v12 = v10[5] & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (*(_DWORD *)(a1 + 92) & 0xC0000) != 0 && !v10[7] )
  {
    result = MiGetSectionStrongImageReference(*(_QWORD *)(a1 + 96));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v13 = MiReservePtes((__int64)&qword_140C69A00, 1u);
  if ( v13 )
  {
    v30 = 0;
  }
  else
  {
    if ( (((*(_DWORD *)(a1 + 92) & 0xC0000) != 0) & _bittest((const signed __int32 *)&MiFlags, 0xDu)) == 0 && a4 != -1 )
    {
      return 3221225626LL;
    }
    v13 = MiReserveFaultPte();
    if ( !v13 )
    {
      return 3221225626LL;
    }
    v30 = 1;
  }
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(1, v11);
  ValidPte = MiMakeValidPte(v13, a7, ProtectionPfnCompatible | 0x20000000u);
  v16 = 0;
  if ( MiPteInShadowRange(v13) )
  {
    if ( MiPteHasShadow() )
    {
      v16 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_5;
      }
      v26 = (ValidPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_5;
      }
      v26 = (ValidPte & 1) == 0;
    }
    if ( !v26 )
    {
      ValidPte |= 0x8000000000000000uLL;
    }
  }
LABEL_5:
  *(_QWORD *)v13 = ValidPte;
  if ( v16 )
  {
    MiWritePteShadow(v13, ValidPte);
  }
  v17 = 0LL;
  v18 = a8 | 2;
  if ( (a6 & 2) == 0 )
  {
    v18 = a8;
  }
  v19 = v18;
  if ( (((*(_DWORD *)(a1 + 92) & 0xC0000) != 0) & _bittest((const signed __int32 *)&MiFlags, 0xDu)) != 0 )
  {
    if ( a4 != -1 )
    {
      v21 = v13 << 25 >> 16;
      if ( v10[4] )
      {
        v19 = v18 | 1;
      }
      goto LABEL_14;
    }
    goto LABEL_24;
  }
  if ( a4 == -1 )
  {
LABEL_24:
    v21 = v13 << 25 >> 16;
LABEL_14:
    LODWORD(v27) = v19;
    v23 = SeValidateImageData(v12, v21, 4096LL, a2, v27, a3);
    if ( v23 < 0 )
    {
      _InterlockedIncrement(&dword_140C65954);
    }
    else
    {
      v24 = 0;
      if ( (MiFlags & 0x20000) != 0 && (*(_DWORD *)(a1 + 92) & 0xC0000) == 0 && ((*(_BYTE *)(v11 + 16) >> 5) & 2) != 0 )
      {
        v24 = 3;
      }
      if ( (*(_DWORD *)(v11 + 16) & 0x400LL) != 0 )
      {
        MiMarkPfnVerified(v11, v24);
      }
    }
    goto LABEL_18;
  }
  v20 = a4;
  v21 = v13 << 25 >> 16;
  v22 = MiRevertRelocatedImagePfn(v21, (__int64 *)a1, v20);
  v17 = (void *)v22;
  if ( v22 == -1 )
  {
    v17 = 0LL;
LABEL_13:
    v19 = v18;
    goto LABEL_14;
  }
  if ( v22 )
  {
    v21 = v22;
    goto LABEL_13;
  }
  v23 = -1073741670;
LABEL_18:
  if ( v30 )
  {
    MiReleaseFaultPte(v13);
  }
  else
  {
    MiReleasePtes(&qword_140C69A00, v13, 1LL);
  }
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
  }
  return (unsigned int)v23;
}
