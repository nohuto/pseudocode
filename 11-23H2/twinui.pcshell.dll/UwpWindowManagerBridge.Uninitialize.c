/*
 * XREFs of ?Uninitialize@UwpWindowManagerBridge@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UwpWindowManagerBridge::Uninitialize(wil::details **this, void *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int *v6; // r9
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::SetEvent(this[36], a2);
  if ( IsBamoEnabled(v4, v3, v5, v6) )
  {
    v7 = (*(__int64 (__fastcall **)(wil::details *))(*(_QWORD *)this[34] + 240LL))(this[34]);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        189LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v7,
        v8);
    }
  }
}
