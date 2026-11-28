/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18021DD4C
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802192A4 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IUnknown_Set_0 @ 0x18000E675 (IUnknown_Set_0.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x18020E2B0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180217310 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x180218000 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18021D97C (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetLanguageResourcePool(struct _GUID *a1, void **a2, struct _GUID *a3)
{
  int Interface; // ebx
  IUnknown *v5; // rdi
  CCachedSTAObject *v6; // rbx
  CCachedSTAObject *v8; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  v8 = (CCachedSTAObject *)a1;
  *a2 = 0LL;
  if ( g_tlsWBCache == -1 )
    DelayAllocateTLS_AllocateInternal(&a1->Data1, (const unsigned __int16 *)a2);
  Interface = CachedSTAObject_QueryInterface((__int64)a1, (int *)&v8, a3, a2);
  if ( Interface == 1 )
  {
    Interface = CoCreateInstance(
                  &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                  0LL,
                  1u,
                  &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
                  &ppv);
    if ( Interface >= 0 )
    {
      Interface = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)ppv + 80LL))(
                    ppv,
                    &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                    &punk);
      if ( Interface < 0 )
      {
LABEL_12:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Interface;
      }
      if ( (_DWORD)v8 )
      {
        v5 = punk;
        if ( g_tlsWBCache == -1 )
        {
LABEL_11:
          Interface = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))v5->QueryInterface)(
                        v5,
                        &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                        a2);
          ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
          goto LABEL_12;
        }
        if ( (int)_GetCachedSTAObject(g_tlsWBCache, 0LL, &v8) >= 0 )
        {
          v6 = v8;
          IUnknown_Set_0((IUnknown **)v8 + 4, v5);
          CCachedSTAObject::Release(v6);
        }
      }
      v5 = punk;
      goto LABEL_11;
    }
  }
  return (unsigned int)Interface;
}
