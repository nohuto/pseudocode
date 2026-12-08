/*
 * XREFs of CmQueryMultipleValueKey
 * Callers:
 *     NtQueryMultipleValueKey
 * Callees:
 *     CmpFindNameInList
 *     CmpFindValueByName
 *     CmpGetValueData
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmpUpdateKeyNodeAccessBits
 *     CmQueryMultipleValueForLayeredKey
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     Feature_2782551353__private_IsEnabledDeviceUsage
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 */

__int64 __fastcall CmQueryMultipleValueKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int *a7)
{
  ULONG_PTR v10; // r14
  unsigned __int64 v11; // r13
  ULONG_PTR v12; // r15
  unsigned int MultipleValueForLayeredKey; // ebx
  int v15; // ebx
  int v16; // r12d
  int v17; // eax
  ULONG_PTR v18; // r12
  volatile signed __int64 *v19; // rsi
  __int64 v20; // rcx
  ULONG_PTR v21; // rdx
  __int64 CellFlat; // rax
  __int64 v23; // rsi
  int v24; // eax
  ULONG_PTR v25; // rcx
  ULONG_PTR v26; // rdx
  unsigned __int64 CellPaged; // rax
  __int64 v28; // r9
  int v29; // r8d
  int v30; // esi
  __int64 v31; // rax
  __int64 v32; // r12
  __int64 v33; // r12
  unsigned __int16 v34; // cx
  __int64 v35; // rdx
  unsigned int ValueByName; // ecx
  unsigned __int64 v37; // rax
  unsigned int v38; // eax
  unsigned int v39; // ecx
  _BOOL8 v40; // rcx
  unsigned int v41; // edx
  unsigned int v42; // r8d
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned int v46; // r12d
  unsigned int v47; // ecx
  unsigned int v48; // edx
  __int64 v49; // rcx
  __int64 v50; // rdx
  unsigned int v51; // r12d
  unsigned int v52; // ecx
  char v53; // [rsp+40h] [rbp-F8h]
  int v54; // [rsp+44h] [rbp-F4h] BYREF
  unsigned int v55; // [rsp+48h] [rbp-F0h]
  unsigned int v56; // [rsp+4Ch] [rbp-ECh]
  unsigned int v57; // [rsp+50h] [rbp-E8h]
  int v58; // [rsp+54h] [rbp-E4h]
  size_t Size; // [rsp+58h] [rbp-E0h] BYREF
  void *Src; // [rsp+60h] [rbp-D8h] BYREF
  int v61; // [rsp+68h] [rbp-D0h]
  unsigned int v62; // [rsp+6Ch] [rbp-CCh]
  __int64 v63; // [rsp+70h] [rbp-C8h] BYREF
  unsigned int v64[2]; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v65[2]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+88h] [rbp-B0h] BYREF
  unsigned int v67; // [rsp+90h] [rbp-A8h]
  int v68; // [rsp+94h] [rbp-A4h]
  unsigned __int64 v69; // [rsp+98h] [rbp-A0h]
  unsigned int v70[2]; // [rsp+A0h] [rbp-98h] BYREF
  ULONG_PTR v71; // [rsp+A8h] [rbp-90h]
  ULONG_PTR v72; // [rsp+B0h] [rbp-88h]
  __int64 v73; // [rsp+B8h] [rbp-80h]
  _BYTE *v74; // [rsp+C0h] [rbp-78h]
  unsigned __int64 v75; // [rsp+C8h] [rbp-70h]
  unsigned __int64 v76; // [rsp+D0h] [rbp-68h]
  ULONG_PTR v77; // [rsp+D8h] [rbp-60h]
  __int64 v78; // [rsp+E0h] [rbp-58h]
  ULONG_PTR v79; // [rsp+E8h] [rbp-50h]
  ULONG_PTR v80; // [rsp+F0h] [rbp-48h]
  __int64 v81; // [rsp+140h] [rbp+8h] BYREF
  __int64 v82; // [rsp+150h] [rbp+18h]
  unsigned int v83; // [rsp+158h] [rbp+20h]

  v83 = a4;
  v82 = a3;
  v77 = 0LL;
  v10 = 0LL;
  v72 = 0LL;
  v64[0] = -1;
  v64[1] = 0;
  v56 = 0;
  v55 = 0;
  v53 = 0;
  v65[0] = -1;
  v65[1] = 0;
  v69 = 0LL;
  v70[0] = -1;
  v70[1] = 0;
  v11 = 0LL;
  v76 = 0LL;
  v66 = 0LL;
  LOBYTE(v61) = 0;
  LOBYTE(v58) = 0;
  Src = 0LL;
  LOBYTE(v81) = 0;
  v63 = 0xFFFFFFFFLL;
  CmpLockRegistry();
  v12 = *(_QWORD *)(a1 + 8);
  v80 = v12;
  if ( *(_WORD *)(v12 + 66) )
  {
    MultipleValueForLayeredKey = CmQueryMultipleValueForLayeredKey(a1, a3, v83, a5, a6, a7);
    CmpUnlockRegistry();
    return MultipleValueForLayeredKey;
  }
  if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
  {
    CmpLockKcbShared(v12);
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
    {
      v15 = (*(_DWORD *)(a1 + 48) & 1) != 0 ? 0x2A9 : 0;
      CmpUnlockKcb(v12);
LABEL_7:
      CmpUnlockRegistry();
      return (unsigned int)(v15 - 1073741444);
    }
    CmpUnlockKcb(v12);
    v16 = CmpTransSearchAddTransFromKeyBody(a1, &v66);
    if ( v16 < 0 )
    {
      CmpUnlockRegistry();
      return (unsigned int)v16;
    }
  }
  if ( a2 )
  {
    v11 = *(_QWORD *)(a2 + 8);
    v76 = v11;
  }
  CmpLockTwoKcbsShared(v11, v12);
  if ( CmpIsKeyDeletedForKeyBody(a1, v66) )
  {
    v17 = *(_DWORD *)(a1 + 48);
LABEL_14:
    v15 = (v17 & 1) != 0 ? 0x2A9 : 0;
    CmpUnlockTwoKcbs(v11, v12);
    goto LABEL_7;
  }
  if ( a2 && CmpIsKeyDeletedForKeyBody(a2, v66) )
  {
    v17 = *(_DWORD *)(a2 + 48);
    goto LABEL_14;
  }
  v18 = *(_QWORD *)(v12 + 32);
  v71 = v18;
  v79 = v18;
  v19 = (volatile signed __int64 *)(v18 + 72);
  v20 = KeAbPreAcquire(v18 + 72, 0LL);
  v74 = (_BYTE *)v20;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 72), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v18 + 72), 0, (__int64 *)v20, v18 + 72);
    v20 = (__int64)v74;
  }
  if ( v20 )
  {
    *(_BYTE *)(v20 + 18) = 1;
  }
  v21 = *(unsigned int *)(v12 + 40);
  v74 = (_BYTE *)(v18 + 140);
  if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v18, v21, v65);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v18, v21, (__int64)v65);
  }
  v78 = CellFlat;
  if ( !CellFlat )
  {
    if ( _InterlockedCompareExchange64(v19, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v18 + 72));
    }
    KeAbPostRelease(v18 + 72);
    goto LABEL_29;
  }
  CmpUpdateKeyNodeAccessBits(v18, CellFlat, *(_DWORD *)(v12 + 40));
  if ( _InterlockedCompareExchange64(v19, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v18 + 72));
  }
  KeAbPostRelease(v18 + 72);
  v23 = v66;
  if ( v66 )
  {
    v24 = (unsigned __int8)v61;
    if ( *(_QWORD *)(v12 + 288) == v66 )
    {
      v24 = 1;
    }
    v61 = v24;
  }
  if ( v11 )
  {
    v25 = *(_QWORD *)(v11 + 32);
    v77 = v25;
    v26 = *(unsigned int *)(v11 + 40);
    if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v25, v26, v70);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v25, v26, (__int64)v70);
    }
    v28 = CellPaged;
    v69 = CellPaged;
    if ( !CellPaged )
    {
      if ( (*v74 & 1) != 0 )
      {
        HvpReleaseCellFlat(v18, (__int64)v65);
      }
      else
      {
        HvpReleaseCellPaged(v18, v65);
      }
LABEL_29:
      CmpUnlockTwoKcbs(v11, v12);
      CmpUnlockRegistry();
      return 3221225626LL;
    }
    LOBYTE(v29) = v58;
    if ( v23 )
    {
      v29 = (unsigned __int8)v58;
      if ( *(_QWORD *)(v11 + 288) == v23 )
      {
        v29 = 1;
      }
      v58 = v29;
    }
  }
  else
  {
    v28 = 0LL;
    LOBYTE(v29) = v58;
  }
  v30 = 0;
  v31 = 0LL;
  while ( 1 )
  {
    v68 = v31;
    v32 = 0LL;
    if ( (unsigned int)v31 >= v83 )
    {
      break;
    }
    v73 = 3 * v31;
    v33 = *(_QWORD *)(v82 + 24 * v31);
    v34 = *(_WORD *)v33;
    if ( *(_WORD *)v33 )
    {
      v35 = *(_QWORD *)(v33 + 8);
      do
      {
        if ( *(_WORD *)(v35 + 2 * ((unsigned __int64)v34 >> 1) - 2) )
        {
          break;
        }
        v34 -= 2;
        *(_WORD *)v33 = v34;
      }
      while ( v34 );
    }
    ValueByName = -1;
    v57 = -1;
    v54 = -1;
    if ( v11 )
    {
      v10 = v77;
      v72 = v77;
      if ( (_BYTE)v29 )
      {
        CmpFindNameInList(v77, (unsigned int *)(v11 + 280), v33, 0, 0LL, &v54);
        ValueByName = v54;
        v57 = v54;
      }
      else
      {
        ValueByName = CmpFindValueByName(v77, v28, v33);
        v57 = ValueByName;
        v54 = ValueByName;
      }
    }
    if ( ValueByName == -1 )
    {
      v10 = v71;
      v72 = v71;
      if ( (_BYTE)v61 )
      {
        CmpFindNameInList(v71, (unsigned int *)(v12 + 280), v33, 0, 0LL, &v54);
        ValueByName = v54;
        v57 = v54;
      }
      else
      {
        ValueByName = CmpFindValueByName(v71, v78, v33);
        v57 = ValueByName;
      }
      if ( ValueByName == -1 )
      {
        v30 = -1073741772;
        v32 = 0LL;
        break;
      }
    }
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      v37 = HvpGetCellFlat(v10, ValueByName, v64);
    }
    else
    {
      v37 = HvpGetCellPaged(v10, ValueByName, (__int64)v64);
    }
    v32 = v37;
    v75 = v37;
    if ( !v37 )
    {
LABEL_68:
      v30 = -1073741670;
      goto LABEL_103;
    }
    v38 = *(_DWORD *)(v37 + 4);
    v39 = v38 + 0x80000000;
    if ( v38 < 0x80000000 )
    {
      v39 = v38;
    }
    v54 = v39;
    LODWORD(Size) = v39;
    v40 = (unsigned int)Feature_2782551353__private_IsEnabledDeviceUsage() != 0;
    v41 = (v55 + 3) & 0xFFFFFFFC;
    v67 = v41;
    LODWORD(v66) = (v56 + 3) & 0xFFFFFFFC;
    v42 = *a6;
    v56 = v66;
    v43 = v54;
    if ( v40 )
    {
      if ( v54 + v41 > v42 || v54 + v41 < v41 || v53 )
      {
        goto LABEL_92;
      }
      v62 = (v55 + 3) & 0xFFFFFFFC;
      if ( !CmpGetValueData(v10, v57, v32, (unsigned int *)&Size, (__int64)&Src, (__int64)&v81, &v63) )
      {
        goto LABEL_68;
      }
      v54 = Size;
      memmove((void *)(a5 + v67), Src, (unsigned int)Size);
      v44 = v73;
      v45 = v82;
      *(_DWORD *)(v82 + 8 * v73 + 16) = *(_DWORD *)(v32 + 12);
      *(_DWORD *)(v45 + 8 * v44 + 8) = v54;
      v46 = v67;
      *(_DWORD *)(v45 + 8 * v44 + 12) = v67;
      if ( (_BYTE)v81 )
      {
        ExFreePoolWithTag(Src, 0);
        LOBYTE(v81) = 0;
      }
      else if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v10, (__int64)&v63);
      }
      else
      {
        HvpReleaseCellPaged(v10, (unsigned int *)&v63);
      }
      Src = 0LL;
      v43 = v54;
      v55 = v54 + v46;
    }
    else
    {
      v47 = (v55 + 3) & 0xFFFFFFFC;
      v55 = v47;
      v62 = v41;
      v48 = v54 + v41;
      if ( v48 > v42 || v48 < v47 || v53 )
      {
LABEL_92:
        v53 = 1;
        goto LABEL_93;
      }
      if ( !CmpGetValueData(v10, v57, v32, (unsigned int *)&Size, (__int64)&Src, (__int64)&v81, &v63) )
      {
        goto LABEL_68;
      }
      v54 = Size;
      memmove((void *)(a5 + v55), Src, (unsigned int)Size);
      v49 = v73;
      v50 = v82;
      *(_DWORD *)(v82 + 8 * v73 + 16) = *(_DWORD *)(v32 + 12);
      *(_DWORD *)(v50 + 8 * v49 + 8) = v54;
      v51 = v55;
      *(_DWORD *)(v50 + 8 * v49 + 12) = v55;
      if ( (_BYTE)v81 )
      {
        ExFreePoolWithTag(Src, 0);
        LOBYTE(v81) = 0;
      }
      else if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v10, (__int64)&v63);
      }
      else
      {
        HvpReleaseCellPaged(v10, (unsigned int *)&v63);
      }
      Src = 0LL;
      v43 = v54;
      v55 = v54 + v51;
    }
LABEL_93:
    v56 = v66 + v43;
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v64);
    }
    else
    {
      HvpReleaseCellPaged(v10, v64);
    }
    v31 = (unsigned int)(v68 + 1);
    v28 = v69;
    LOBYTE(v29) = v58;
  }
  v52 = v56;
  if ( v30 >= 0 )
  {
    if ( v53 )
    {
      v30 = -2147483643;
    }
    *a6 = v55;
    if ( a7 )
    {
      *a7 = v52;
    }
  }
LABEL_103:
  if ( v32 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v64);
    }
    else
    {
      HvpReleaseCellPaged(v10, v64);
    }
  }
  if ( v69 )
  {
    if ( (*(_BYTE *)(v77 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v77, (__int64)v70);
    }
    else
    {
      HvpReleaseCellPaged(v77, v70);
    }
  }
  if ( (*v74 & 1) != 0 )
  {
    HvpReleaseCellFlat(v71, (__int64)v65);
  }
  else
  {
    HvpReleaseCellPaged(v71, v65);
  }
  CmpUnlockTwoKcbs(v11, v12);
  CmpUnlockRegistry();
  return (unsigned int)v30;
}
