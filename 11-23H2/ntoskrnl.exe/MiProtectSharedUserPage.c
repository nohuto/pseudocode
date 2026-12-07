/*
 * XREFs of MiProtectSharedUserPage
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     Feature_KernelSharedUserDataAslr__private_ReportDeviceUsage
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReservePtes
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

__int64 MiProtectSharedUserPage()
{
  __int64 v0; // rax
  unsigned __int64 v1; // r14
  __int64 result; // rax
  unsigned __int64 v3; // rdi
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rbx
  int v6; // ebp
  __int64 v7; // rdx
  int v8; // eax
  signed __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  int v11; // ebp
  __int64 v12; // [rsp+20h] [rbp-F8h] BYREF
  _QWORD v13[24]; // [rsp+30h] [rbp-E8h] BYREF

  memset(v13, 0, 0xB8uLL);
  v0 = MI_READ_PTE_LOCK_FREE(0xFFFFF6FBC0000000uLL);
  v13[3] = 0LL;
  v12 = v0;
  LODWORD(v13[1]) = 20;
  Feature_KernelSharedUserDataAslr__private_ReportDeviceUsage();
  v1 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v12) >> 12) & 0xFFFFFFFFFFLL;
  result = MiReservePtes((__int64)&qword_140C69A00, 1u);
  v3 = result;
  if ( !result )
  {
    return result;
  }
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, 48 * v1 - 0x220000000000LL);
  ValidPte = MiMakeValidPte(v3, v1, ProtectionPfnCompatible | 0xA0000000);
  v6 = 0;
  if ( MiPteInShadowRange(v3) )
  {
    if ( MiPteHasShadow() )
    {
      v6 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_9;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_9;
    }
    if ( (ValidPte & 1) != 0 )
    {
      ValidPte |= v7;
    }
  }
LABEL_9:
  *(_QWORD *)v3 = ValidPte;
  if ( v6 )
  {
    MiWritePteShadow(v3, ValidPte);
  }
  MmWriteableSharedUserData = (__int64)(v3 << 25) >> 16;
  v8 = MiMakeProtectionPfnCompatible(1, 48 * v1 - 0x220000000000LL);
  v9 = MiMakeValidPte(0xFFFFF6FBC0000000uLL, v1, v8 | 0x20000000u);
  v10 = v9;
  v11 = 0;
  if ( !MiPteInShadowRange(0xFFFFF6FBC0000000uLL) )
  {
    goto LABEL_18;
  }
  if ( MiPteHasShadow() )
  {
    v11 = 1;
    if ( !HIBYTE(word_140C66DBC) )
    {
LABEL_16:
      if ( (v9 & 1) != 0 )
      {
        v10 = v9 | 0x8000000000000000uLL;
      }
    }
  }
  else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
  {
    goto LABEL_16;
  }
LABEL_18:
  MEMORY[0xFFFFF6FBC0000000] = v10;
  if ( v11 )
  {
    MiWritePteShadow(0xFFFFF6FBC0000000uLL, v10);
  }
  MiInsertTbFlushEntry((__int64)v13, 0xFFFFF78000000000uLL, 1LL, 0);
  if ( v9 >= 0 || (BYTE1(v9) & 1) != (_BYTE)word_140C66DBC )
  {
    MiWriteValidPteNewProtection(
      0xFFFFF6FBC0000000uLL,
      v9 & 0xFFFFFFFFFFFFFEFFuLL | ((word_140C66DBC & 1 | 0xFF80000000000000uLL) << 8));
    MiInsertTbFlushEntry((__int64)v13, 0xFFFFF78000000000uLL, 1LL, 0);
  }
  MiFlushTbList((__int64)v13);
  return 1LL;
}
