/*
 * XREFs of ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x180624DC0
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180625914 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180624CD0 (-CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateLimitedXmlReader(
        __int64 a1,
        const struct _GUID *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  void *ppvObject; // [rsp+20h] [rbp-28h] BYREF
  IMalloc *pMalloc; // [rsp+28h] [rbp-20h] BYREF

  *a5 = 0LL;
  Instance = CLimitedMalloc::CreateInstance(a1, a2, (void **)&pMalloc);
  if ( Instance >= 0 )
  {
    Instance = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, pMalloc);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                   ppvObject,
                   6LL,
                   32LL);
      if ( Instance >= 0 )
        (**(void (__fastcall ***)(void *, GUID *, void **))ppvObject)(
          ppvObject,
          &GUID_7279fc81_709d_4095_b63d_69fe4b0d9030,
          a5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IMalloc *))pMalloc->lpVtbl->Release)(pMalloc);
  }
  return (unsigned int)Instance;
}
