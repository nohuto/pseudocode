/*
 * XREFs of ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800DF820
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18005BB90 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800DF75C (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180061670 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800DF988 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800DFA18 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_AutoSizeColumns(CListViewHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int ListViewColumnCount; // esi
  __int64 v7; // r8
  unsigned int v8; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v2,
        &Shell32_DefView_AutoSizeColumns_Start,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v9);
    v4 = 0;
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    if ( ListViewColumnCount )
    {
      do
      {
        v8 = CListViewHost::_ColumnOrderToIndex(this, v4);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 112) + 576LL))(
          *((_QWORD *)this + 112),
          v8,
          4294967294LL);
        ++v4;
      }
      while ( v4 < ListViewColumnCount );
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &Shell32_DefView_AutoSizeColumns_Stop,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v9);
    CListViewHost::_SetRedraw(this, 1);
  }
}
