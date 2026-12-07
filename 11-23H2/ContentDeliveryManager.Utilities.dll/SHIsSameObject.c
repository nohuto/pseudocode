/*
 * XREFs of ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 * Callers:
 *     ?CloseSession@UniqueExtendedExecutionSession@@AEAAX_N@Z
 * Callees:
 *     ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHIsSameObject(struct IUnknown *a1, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
  {
    return 0LL;
  }
  if ( a1 == a2 )
  {
    return 1LL;
  }
  v7 = 0LL;
  v6 = 0LL;
  if ( (int)IUnknown::QueryInterface<IUnknown>(a1, (__int64)&v7) >= 0 )
  {
    v5 = IUnknown::QueryInterface<IUnknown>(a2, (__int64)&v6);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v5 >= 0 && v7 == v6 )
    {
      return 1;
    }
  }
  return v2;
}
