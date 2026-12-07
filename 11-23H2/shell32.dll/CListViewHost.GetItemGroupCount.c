/*
 * XREFs of ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z
 * Callers:
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z
 * Callees:
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::GetItemGroupCount(CListViewHost *this, __int64 a2, int *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = -2147467259;
  if ( (*((_DWORD *)this + 214) & 0x200) != 0 )
  {
    v5 = *((_QWORD *)this + 136);
    if ( v5 )
    {
      return (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 64LL))(*((_QWORD *)this + 136));
    }
    else if ( (int)CListViewHost::GetItemGroup(this, a2, 0LL, &v7) >= 0 )
    {
      v4 = 0;
      *a3 = 1;
    }
  }
  return v4;
}
