/*
 * XREFs of ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18042BCD0
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042B510 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x180077728 (--$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802584A0 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x18037E944 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18042B9F4 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_RemoveKeysFromWordwheel(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        struct IFilterCondition **a2)
{
  int Instance; // ebx
  struct ICondition *v5; // rdi
  struct ICondition *v7; // [rsp+40h] [rbp-20h] BYREF
  struct ICondition *v8; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  Instance = 0;
  if ( (int)_GetPropertyFilterFromIDList(
              this[13],
              (const struct _tagpropertykey *)&PKEY_WordWheel,
              0LL,
              (struct IFilterCondition **)&v7) >= 0 )
  {
    v5 = v7;
    Instance = ((__int64 (__fastcall *)(struct ICondition *, struct ICondition **))v7->lpVtbl->GetValueType)(v7, &v7);
    if ( Instance >= 0 )
    {
      Instance = CSuggestFilterWorker::_RemoveKeysFromCondition((CSuggestFilterWorker *)this, v7, &v8);
      if ( Instance >= 0 && v8 )
      {
        Instance = ((__int64 (__fastcall *)(struct ICondition *, _QWORD, LPVOID *))v5->lpVtbl->GetConditionType)(
                     v5,
                     0LL,
                     &pv);
        if ( Instance >= 0 )
        {
          Instance = CFilterCondition::s_CreateInstance(
                       (const unsigned __int16 *)pv,
                       0LL,
                       (__int64)&PKEY_WordWheel,
                       0,
                       v8,
                       &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       (void **)a2);
          CoTaskMemFree(pv);
        }
        SafeRelease<ICondition>((__int64 *)&v8);
      }
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    ((void (__fastcall *)(struct ICondition *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)Instance;
}
