/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C470 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CImmersiveMonitor::QueryService(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  __int64 result; // rax
  __int64 (__fastcall ***v10)(char *, const struct _GUID *, void **); // r12
  __int64 (__fastcall *v11)(char *, const struct _GUID *, void **); // rbx
  HRESULT Service; // ebx
  __int64 v13; // rcx
  IUnknown *v14; // rcx
  __int64 (__fastcall *v15)(char *, const struct _GUID *, void **); // rbx
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-8h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  LODWORD(v19) = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v8 )
    return (**(this - 17))((char *)this - 136, a3, a4);
  result = AgileProfferServiceImpl::QueryService((AgileProfferServiceImpl *)(this - 7), a2, a3, a4);
  if ( (int)result < 0 )
  {
    v17 = 0LL;
    v10 = this - 13;
    punk = 0LL;
    LODWORD(v19) = 2;
    v11 = (*(this - 13))[4];
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    v11((char *)v10, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
    LODWORD(v11) = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
                     punk,
                     &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                     &v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    if ( (int)v11 < 0 )
      goto LABEL_16;
    punk = 0LL;
    Service = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v17 + 64LL))(v17, &punk);
    if ( Service >= 0 )
    {
      v19 = 0LL;
      Service = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
                  punk,
                  &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                  &v19);
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v19 + 240LL))(
                    v19,
                    a2,
                    a3,
                    a4);
      v13 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v14 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v14->Release)(v14);
    }
    if ( Service < 0 )
    {
LABEL_16:
      punk = 0LL;
      LODWORD(v19) = 9;
      v15 = (*v10)[4];
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      v15((char *)v10, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
      Service = IUnknown_QueryService(punk, a2, a3, a4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    }
    v16 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return (unsigned int)Service;
  }
  return result;
}
