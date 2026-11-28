/*
 * XREFs of ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x18028A320
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18028A6AC (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_GetCheckedCount(CFilterControl *this)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  unsigned int v4; // esi
  unsigned int v5; // edi
  char v6; // bl
  unsigned int v7; // ecx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = 0;
  v3 = *((_QWORD *)this + 17);
  v4 = 0;
  v10 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v10);
    v1 = v10;
  }
  v5 = 0;
  if ( v1 )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
             *((_QWORD *)this + 17),
             v5,
             &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
             &v9) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 40LL))(v9, &v11);
        v6 = v11;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        v7 = v4 + 1;
        if ( (v6 & 2) == 0 )
          v7 = v4;
        v4 = v7;
      }
      ++v5;
    }
    while ( v5 < v10 );
  }
  return v4;
}
