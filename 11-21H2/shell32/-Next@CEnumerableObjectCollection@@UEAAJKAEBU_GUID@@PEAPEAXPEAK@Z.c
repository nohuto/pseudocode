/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x180033CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  void **v10; // rbx
  unsigned int v11; // r15d
  unsigned int v12; // eax
  int v13; // edi
  __int64 (__fastcall ***v15)(_QWORD, const struct _GUID *, void **); // rcx

  v5 = *((_DWORD *)this + 6);
  v10 = a4;
  v11 = v5 + a2;
  if ( v5 + a2 >= *((_DWORD *)this + 10) )
    v11 = *((_DWORD *)this + 10);
  while ( 1 )
  {
    if ( v5 >= v11 )
    {
      v12 = v5 - *((_DWORD *)this + 6);
      *((_DWORD *)this + 6) = v5;
      if ( a5 )
        *a5 = v12;
      return v12 < a2;
    }
    v15 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 4) + 8LL * v5);
    v13 = (**v15)(v15, a3, v10);
    if ( v13 < 0 )
      break;
    ++v5;
    ++v10;
  }
  while ( v10 > a4 )
  {
    --v10;
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
  }
  if ( a5 )
    *a5 = 0;
  return (unsigned int)v13;
}
