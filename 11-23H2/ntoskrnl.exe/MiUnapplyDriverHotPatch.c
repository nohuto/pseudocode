/*
 * XREFs of MiUnapplyDriverHotPatch
 * Callers:
 *     MiApplyHotPatchToDriver
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     MiAllocatePool
 *     MiAttachToSessionForBaseImage
 *     MiDereferenceSessionGlobal
 *     MiDetachSessionGlobal
 *     MiGetAnyMultiplexedVm
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiIdentifyImageDiscardablePages
 *     MiLockHotPatchUndoPages
 *     MiPrepareDriverPatchState
 *     MiUnlockDriverPages
 *     VslDetermineHotPatchUndoTableSize
 *     VslObtainHotPatchUndoTable
 *     VslRevertHotPatch
 */

__int64 __fastcall MiUnapplyDriverHotPatch(unsigned __int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  int v5; // eax
  __int64 *v6; // r14
  __int64 v7; // rcx
  void *v8; // rdi
  SIZE_T v9; // rbx
  unsigned __int64 SessionVm; // rax
  __int64 v11; // r15
  PVOID Pool; // rax
  __int64 v13; // rdx
  _DWORD v15[4]; // [rsp+20h] [rbp-89h] BYREF
  _RTL_BITMAP_EX v16[7]; // [rsp+30h] [rbp-79h] BYREF
  _OWORD v17[3]; // [rsp+A0h] [rbp-9h] BYREF

  v15[0] = 0;
  memset(v17, 0, sizeof(v17));
  memset(v16, 0, 0x68uLL);
  v4 = *(_DWORD *)(a1 + 64);
  v16[0].SizeOfBitMap = a1;
  v5 = (v4 >> 12) + ((v4 & 0xFFF) != 0);
  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  LODWORD(v16[1].Buffer) = v5;
  LODWORD(v9) = VslDetermineHotPatchUndoTableSize(v7, v15);
  if ( (v9 & 0x80000000) == 0LL )
  {
    v9 = v15[0];
    if ( v15[0] )
    {
      if ( (unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 48)) == 1 )
      {
        KiStackAttachProcess((_KPROCESS *)*(&xmmword_140C69908 + 1), 0, (__int64)v17);
        v6 = MiAttachToSessionForBaseImage(a1);
        SessionVm = MiGetSessionVm();
      }
      else
      {
        SessionVm = (unsigned __int64)MiGetAnyMultiplexedVm(1);
      }
      v11 = SessionVm;
      Pool = MiAllocatePool(256LL, v9, 0x54555048u);
      v8 = Pool;
      if ( Pool )
      {
        LODWORD(v9) = VslObtainHotPatchUndoTable(*(PVOID *)(a1 + 48), (__int64)Pool, v9);
        if ( (v9 & 0x80000000) == 0LL )
        {
          LODWORD(v9) = MiPrepareDriverPatchState((__int64)v16, v11);
          if ( (v9 & 0x80000000) == 0LL )
          {
            LODWORD(v9) = MiIdentifyImageDiscardablePages((__int64 *)v16);
            if ( (v9 & 0x80000000) == 0LL )
            {
              LODWORD(v9) = MiLockHotPatchUndoPages((__int64 *)v16, (__int64)v8);
              if ( (v9 & 0x80000000) == 0LL )
              {
                LODWORD(v9) = VslRevertHotPatch(*(_QWORD *)(a1 + 48), 0, 0);
              }
            }
          }
        }
      }
      else
      {
        LODWORD(v9) = -1073741670;
      }
    }
  }
  MiUnlockDriverPages(v16);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( v6 )
  {
    MiDetachSessionGlobal((_DWORD *)&xmmword_140C69918 + 2, v13);
    MiDereferenceSessionGlobal(v6);
    KiUnstackDetachProcess((__int64 *)v17, 0);
  }
  if ( (v9 & 0x80000000) == 0LL )
  {
    *(_QWORD *)(a2 + 120) = 0LL;
  }
  return (unsigned int)v9;
}
