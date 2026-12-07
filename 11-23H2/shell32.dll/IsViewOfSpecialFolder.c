/*
 * XREFs of IsViewOfSpecialFolder
 * Callers:
 *     ?_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsViewOfSpecialFolder(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v6) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(v6, (__int64)v7) >= 0 )
    {
      v4 = v7[0] - *a2;
      if ( v7[0] == *a2 )
      {
        v4 = v7[1] - a2[1];
      }
      if ( !v4 )
      {
        v3 = 1;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
