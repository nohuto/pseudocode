/*
 * XREFs of ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801E8CA4
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801EEDFC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     IUnknown_Set_0 @ 0x18001112D (IUnknown_Set_0.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1801E7304 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1801EDAFC (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 GetCachedWordBreakerFromLCID(unsigned int a1, const unsigned __int16 *a2, int a3, ...)
{
  IUnknown *v3; // rsi
  DWORD v5; // ecx
  HRESULT v6; // ebx
  int CachedSTAObject; // eax
  volatile signed __int32 *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  IUnknown *v10; // rdi
  struct CCachedSTAObject *v11; // rbx
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  struct CCachedSTAObject *v14; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-10h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h] BYREF
  int v17; // [rsp+A0h] [rbp+40h] BYREF
  void *Block; // [rsp+A8h] [rbp+48h] BYREF
  va_list Blocka; // [rsp+A8h] [rbp+48h]
  IUnknown *punk; // [rsp+B0h] [rbp+50h] BYREF
  va_list punka; // [rsp+B0h] [rbp+50h]
  va_list va2; // [rsp+B8h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(punka, a3);
  va_start(Blocka, a3);
  Block = va_arg(punka, void *);
  va_copy(va2, punka);
  punk = va_arg(va2, IUnknown *);
  v17 = a3;
  v3 = punk;
  punk->__vftable = 0LL;
  v5 = g_tlsWBCache;
  if ( g_tlsWBCache == -1 )
  {
    DelayAllocateTLS_AllocateInternal((unsigned int *)0xFFFFFFFFLL, a2);
    v5 = g_tlsWBCache;
  }
  v13 = 0LL;
  v6 = 1;
  v17 = 0;
  if ( v5 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(v5, &v17, (struct CCachedSTAObject **)Blocka);
    v6 = CachedSTAObject;
    if ( CachedSTAObject < 0 )
      goto LABEL_12;
    v8 = (volatile signed __int32 *)Block;
    if ( !CachedSTAObject )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)Block + 4);
      if ( v9 )
        v6 = (**v9)(v9, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, &v13);
      else
        v6 = 1;
    }
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      operator delete(Block);
  }
  if ( v6 != 1 )
    goto LABEL_22;
LABEL_12:
  v6 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
         &ppv);
  if ( v6 < 0 )
    goto LABEL_22;
  v6 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)ppv + 80LL))(
         ppv,
         &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
         (IUnknown **)punka);
  if ( v6 >= 0 )
  {
    if ( v17 )
    {
      v10 = punk;
      if ( g_tlsWBCache == -1 )
      {
LABEL_20:
        v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v10->QueryInterface)(
               v10,
               &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
               &v13);
        ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
        goto LABEL_21;
      }
      if ( (int)_GetCachedSTAObject(g_tlsWBCache, 0LL, &v14) >= 0 )
      {
        v11 = v14;
        IUnknown_Set_0((IUnknown **)v14 + 4, v10);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 0xFFFFFFFF) == 1 )
          operator delete(v14);
      }
    }
    v10 = punk;
    goto LABEL_20;
  }
LABEL_21:
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_22:
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *, void **))(*(_QWORD *)v13 + 24LL))(
           v13,
           a1,
           4LL,
           260LL,
           &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
           &v16,
           (void **)Blocka);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown *))v16)(
             v16,
             &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
             v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v6;
}
