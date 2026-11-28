/*
 * XREFs of PciNpemControlInterface_Constructor @ 0x1C0078960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciDeviceConstructNpemInterface @ 0x1C00787A0 (PciDeviceConstructNpemInterface.c)
 */

__int64 __fastcall PciNpemControlInterface_Constructor(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _WORD *a5)
{
  unsigned __int16 v8; // ax
  __int64 v10; // rbx
  __int64 v11; // rbx
  _WORD *v12; // rsi
  int v13; // ecx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD, _WORD *, __int64 *); // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = 0LL;
  if ( a3 == 1 )
  {
    v8 = 56;
  }
  else
  {
    if ( a3 != 2 )
      return 3221225659LL;
    v8 = 64;
  }
  if ( a4 < v8 )
    return 3221225507LL;
  v10 = a1[25];
  if ( v10 )
    v11 = v10 + 344;
  else
    v11 = (a1[24] + 88LL) & -(__int64)(a1[24] != 0LL);
  if ( v11 )
  {
    v12 = a5;
    v13 = PciDeviceConstructNpemInterface((__int64)a1, a4, a3, a5, &v16);
    if ( v13 >= 0 )
      goto LABEL_15;
    v14 = *(_QWORD *)(a1[18] + 144LL);
    if ( v14 )
    {
      v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, __int64 *))(v14 + 1056);
      if ( v15 )
      {
        v13 = v15(*(_QWORD *)(v14 + 1024), a4, a3, v12, &v16);
        if ( v13 < 0 )
          return (unsigned int)v13;
LABEL_15:
        *(_QWORD *)(v11 + 8) = v16;
        *((_QWORD *)v12 + 1) = a1;
        return (unsigned int)v13;
      }
    }
  }
  return 3221225659LL;
}
