/*
 * XREFs of ??$InitComplete@AEB_NAEA_NAEAH@ShellExecuteNormal@ShellExecuteProvider@@QEAAXAEB_NAEA_NAEAH@Z @ 0x1800FD640
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007E520 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@ShellExecuteProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1800D8844 (-Provider@ShellExecuteProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

int __fastcall ShellExecuteProvider::ShellExecuteNormal::InitComplete<bool const &,bool &,int &>(
        __int64 a1,
        char *a2,
        char *a3,
        _DWORD *a4)
{
  const struct _tlgProvider_t *v8; // rax
  char v9; // cl
  __int64 v10; // r8
  bool v12; // [rsp+30h] [rbp-29h] BYREF
  char v13; // [rsp+31h] [rbp-28h] BYREF
  char v14; // [rsp+32h] [rbp-27h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-19h] BYREF
  char *v16; // [rsp+60h] [rbp+7h]
  __int64 v17; // [rsp+68h] [rbp+Fh]
  char *v18; // [rsp+70h] [rbp+17h]
  __int64 v19; // [rsp+78h] [rbp+1Fh]
  bool *v20; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+2Fh]

  v8 = ShellExecuteProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v13 = *a3;
    v9 = *a2;
    v10 = *(_QWORD *)(a1 + 48);
    v12 = *a4 != 0;
    v14 = v9;
    v21 = 1LL;
    v20 = &v12;
    v19 = 1LL;
    v18 = &v13;
    v16 = &v14;
    v17 = 1LL;
    LODWORD(v8) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v8,
                    (unsigned __int8 *)dword_180752647,
                    (const GUID *)(v10 + 8),
                    0LL,
                    5u,
                    (PEVENT_DATA_DESCRIPTOR)v15);
  }
  return (int)v8;
}
