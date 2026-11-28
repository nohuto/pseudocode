/*
 * XREFs of ?Skip@CSHAccessibleBase@@UEAAJK@Z @ 0x1806418E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSHAccessibleBase::Skip(CSHAccessibleBase *this, int a2)
{
  int v4; // eax
  int v5; // ecx

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16);
  v5 = a2 + *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v5;
  if ( v5 > v4 )
  {
    *((_DWORD *)this + 2) = v4;
    return 1LL;
  }
  return v5 >= v4;
}
