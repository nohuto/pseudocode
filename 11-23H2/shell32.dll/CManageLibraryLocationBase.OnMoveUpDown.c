/*
 * XREFs of ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z
 * Callers:
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CManageLibraryLocationBase::OnMoveUpDown(CManageLibraryLocationBase *this, int a2)
{
  int v4; // edi
  __int64 v5; // r8
  int v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF

  if ( (int)CManageLibraryLocationBase::_GetSelectedItem(this, &v6, 0LL) >= 0 )
  {
    v4 = v6;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, LPVOID *, _BYTE *))(**((_QWORD **)this + 43) + 96LL))(
           *((_QWORD *)this + 43),
           (unsigned int)v6,
           &pv,
           v8) >= 0 )
    {
      v5 = (unsigned int)(v4 - 1);
      if ( !a2 )
      {
        v5 = (unsigned int)(v4 + 2);
      }
      if ( (*(int (__fastcall **)(_QWORD, LPVOID, __int64))(**((_QWORD **)this + 43) + 88LL))(
             *((_QWORD *)this + 43),
             pv,
             v5) >= 0 )
      {
        *((_DWORD *)this + 10) = 1;
        *((_DWORD *)this + 13) = 1;
        (*(void (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 48LL))(this);
      }
      CoTaskMemFree(pv);
    }
  }
}
