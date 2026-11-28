/*
 * XREFs of ??_E?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180030FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vector deleting destructor'(
        int *Block,
        char a2)
{
  *(_QWORD *)Block = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( Block[2] )
  {
    if ( Block[3] >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180348670 + 32LL))(qword_180348670);
    Block[2] = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
