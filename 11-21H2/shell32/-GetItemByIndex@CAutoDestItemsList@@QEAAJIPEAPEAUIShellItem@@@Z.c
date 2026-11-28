/*
 * XREFs of ?GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z @ 0x180542AC0
 * Callers:
 *     ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x180542624 (-CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x180544868 (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAutoDestItemsList::GetItemByIndex(
        CAutoDestItemsList *this,
        unsigned int a2,
        struct IShellItem **a3)
{
  __int64 v4; // r8
  __int64 *v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    *a3 = 0LL;
    v4 = *((_QWORD *)this + 2);
    if ( a2 >= (unsigned int)((*((_QWORD *)this + 3) - v4) >> 4) )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xCD,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
        (const char *)0x80070057LL,
        v8);
    v5 = (__int64 *)(v4 + 16LL * a2);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5);
    *a3 = (struct IShellItem *)*v5;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD1,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                           v6);
  }
  return result;
}
