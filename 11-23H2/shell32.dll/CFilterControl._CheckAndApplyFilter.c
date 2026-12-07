/*
 * XREFs of ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z
 * Callers:
 *     ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 * Callees:
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CFilterControl::_CheckAndApplyFilter(CFilterControl *this, int a2)
{
  __int64 v4; // rcx
  unsigned int i; // ebx
  __int64 v6; // rax
  __int64 *v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+3Ch] [rbp-1Ch] BYREF

  v4 = *((_QWORD *)this + 17);
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v9) >= 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 **))(**((_QWORD **)this + 17) + 32LL))(
               *((_QWORD *)this + 17),
               i,
               &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
               &v7) >= 0 )
        {
          (*(void (__fastcall **)(__int64 *, int *))(*v7 + 40))(v7, &v8);
          v6 = *v7;
          if ( i == a2 )
          {
            (*(void (__fastcall **)(__int64 *, _QWORD))(v6 + 56))(v7, v8 | 2u);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _QWORD))(v6 + 56))(v7, v8 & 0xFFFFFFFD);
          }
          (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
        }
      }
    }
  }
  CFilterControl::_ApplyFilters(this);
}
