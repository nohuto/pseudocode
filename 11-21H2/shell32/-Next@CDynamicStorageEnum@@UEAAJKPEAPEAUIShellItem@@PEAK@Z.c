/*
 * XREFs of ?Next@CDynamicStorageEnum@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x1804174A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDynamicStorageEnum::Next(
        CDynamicStorageEnum *this,
        int a2,
        struct IShellItem **a3,
        unsigned int *a4)
{
  __int64 v7; // r8
  int *v8; // rax
  int v9; // ecx
  int v10; // eax
  __int64 result; // rax
  INT_PTR v12; // rdx
  __int64 (__fastcall ****Ptr)(_QWORD, GUID *, struct IShellItem **); // rax

  if ( !a3 || a2 != 1 )
    return 2147942487LL;
  if ( a4 )
    *a4 = 0;
  *a3 = 0LL;
  v7 = *((_QWORD *)this + 2);
  v8 = *(int **)(v7 + 32);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  v10 = *((_DWORD *)this + 3);
  if ( v10 >= v9 )
    return 1LL;
  v12 = *((int *)this + 3);
  *((_DWORD *)this + 3) = v10 + 1;
  Ptr = (__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))DPA_GetPtr(*(HDPA *)(v7 + 32), v12);
  result = (**Ptr[1])(Ptr[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
