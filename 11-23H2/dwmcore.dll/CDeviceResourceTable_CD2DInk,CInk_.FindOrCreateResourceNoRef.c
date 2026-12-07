/*
 * XREFs of ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DInk@@VCInk@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DInk@@@Z
 * Callers:
 *     ?GetBounds@CInk@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetD2DInk@CInk@@QEAAJPEAVCD3DDevice@@PEAPEAUID2D1Ink@@PEAPEAUID2D1InkStyle@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateResource@CInk@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DInk@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD2DInk@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DInk@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD2DInk@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDeviceResourceTable<CD2DInk,CInk>::FindOrCreateResourceNoRef(
        _RTL_CRITICAL_SECTION *a1,
        struct CD3DDevice *a2,
        struct CD2DInk **a3)
{
  __int64 *p_OwningThread; // rsi
  __int64 OwningThread; // rdx
  __int64 v7; // rax
  _RTL_CRITICAL_SECTION *v8; // r13
  unsigned __int32 v9; // edi
  unsigned int v10; // r14d
  __int64 v11; // rcx
  signed __int32 DefaultDevice; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  struct CD2DInk *v18; // rbx
  char *v19; // rcx
  __int64 v20; // rdx
  struct CD2DInk *v22; // [rsp+70h] [rbp+40h] BYREF
  CD3DDevice *v23; // [rsp+80h] [rbp+50h] BYREF
  __int64 v24; // [rsp+88h] [rbp+58h] BYREF

  p_OwningThread = (__int64 *)&a1->OwningThread;
  OwningThread = (__int64)a1->OwningThread;
  v7 = (__int64)a1->LockSemaphore - OwningThread;
  *a3 = 0LL;
  v8 = a1;
  v9 = 0;
  v10 = 0;
  if ( v7 >> 3 )
  {
    while ( a2 )
    {
      v11 = *(_QWORD *)(OwningThread + 8LL * v10)
          + 16LL
          + *(int *)(*(_QWORD *)(*(_QWORD *)(OwningThread + 8LL * v10) + 16LL) + 8LL);
      if ( a2 == (struct CD3DDevice *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11) )
      {
        break;
      }
      OwningThread = *p_OwningThread;
      a1 = (_RTL_CRITICAL_SECTION *)++v10;
      if ( v10 >= (unsigned __int64)((p_OwningThread[1] - *p_OwningThread) >> 3) )
      {
        goto LABEL_7;
      }
    }
    a1 = *(_RTL_CRITICAL_SECTION **)(*p_OwningThread + 8LL * v10);
    *a3 = (struct CD2DInk *)a1;
  }
LABEL_7:
  if ( !*a3 )
  {
    v22 = 0LL;
    if ( !a2 )
    {
      v23 = 0LL;
      DefaultDevice = CDeviceManager::GetDefaultDevice(a1, &v23);
      v9 = DefaultDevice;
      if ( DefaultDevice < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
      }
      else
      {
        v14 = CInk::CreateResource(*(CInk **)&v8->LockCount, v23, &v22);
        v9 = v14;
        if ( v14 >= 0 )
        {
          if ( v23 )
          {
            CD3DDevice::Release(v23);
          }
          goto LABEL_18;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x4Eu, 0LL);
      }
      if ( v23 )
      {
        CD3DDevice::Release(v23);
      }
      goto LABEL_20;
    }
    v16 = CInk::CreateResource(*(CInk **)&v8->LockCount, a2, &v22);
    v9 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x52u, 0LL);
      goto LABEL_20;
    }
LABEL_18:
    v18 = v22;
    v19 = (char *)v22 + *(int *)(*((_QWORD *)v22 + 2) + 8LL) + 16;
    (*(void (__fastcall **)(char *, _RTL_CRITICAL_SECTION *))(*(_QWORD *)v19 + 40LL))(v19, v8);
    v20 = (p_OwningThread[1] - *p_OwningThread) >> 3;
    *a3 = v18;
    v22 = 0LL;
    v24 = 0LL;
    v23 = 0LL;
    *detail::vector_facade<wil::com_ptr_t<CD2DInk,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DInk,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
       p_OwningThread,
       v20) = (__int64)v18;
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v23);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v24);
LABEL_20:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v22);
  }
  return v9;
}
