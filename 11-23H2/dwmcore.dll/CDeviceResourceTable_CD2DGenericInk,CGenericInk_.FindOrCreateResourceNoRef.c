/*
 * XREFs of ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DGenericInk@@VCGenericInk@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DGenericInk@@@Z
 * Callers:
 *     ?ComputeBackgroundBlendInfo@CGenericInk@@UEBAXPEA_N0@Z
 *     ?GetBounds@CGenericInk@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDirectInkWetStroke@CGenericInk@@QEAAJPEAVCD3DDevice@@PEAPEAUIDCompositionDirectInkWetStrokePartner@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@QEAAPEAPEAVIDeviceResourceNotify@@QEAPEAV2@AEBQEAV2@@Z
 *     ?CreateResource@CGenericInk@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DGenericInk@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 */

__int64 __fastcall CDeviceResourceTable<CD2DGenericInk,CGenericInk>::FindOrCreateResourceNoRef(
        _RTL_CRITICAL_SECTION *a1,
        struct ID2D1DeviceContext **a2,
        struct CD2DGenericInk **a3)
{
  __int64 *p_OwningThread; // r14
  _QWORD *OwningThread; // r11
  _RTL_CRITICAL_SECTION *v6; // rdi
  unsigned __int32 v7; // ebx
  unsigned __int64 v8; // r8
  int v9; // r9d
  __int64 v10; // rax
  CGenericInk *v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  struct CD2DGenericInk *v14; // rsi
  const void **v15; // rcx
  _BYTE *v16; // rdx
  struct CD2DGenericInk *v17; // rax
  signed __int32 DefaultDevice; // eax
  __int64 v19; // rcx
  CGenericInk *v20; // rcx
  signed __int32 v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  struct CD2DGenericInk *v25; // [rsp+60h] [rbp+30h] BYREF
  CD3DDevice *v26; // [rsp+70h] [rbp+40h] BYREF

  p_OwningThread = (__int64 *)&a1->OwningThread;
  OwningThread = a1->OwningThread;
  *a3 = 0LL;
  v6 = a1;
  v7 = 0;
  v8 = ((char *)a1->LockSemaphore - (char *)OwningThread) >> 3;
  v9 = 0;
  if ( !v8 )
  {
    goto LABEL_9;
  }
  while ( a2 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(OwningThread[v9] + 24LL) + 24LL);
    a1 = (_RTL_CRITICAL_SECTION *)(v10 - 16);
    if ( a2 == (struct ID2D1DeviceContext **)((v10 - 16) & -(__int64)(v10 != 0)) )
    {
      break;
    }
    if ( (unsigned int)++v9 >= v8 )
    {
      goto LABEL_5;
    }
  }
  v17 = (struct CD2DGenericInk *)OwningThread[v9];
  *a3 = v17;
  if ( !v17 )
  {
LABEL_9:
    if ( a2 )
    {
LABEL_5:
      v11 = *(CGenericInk **)&v6->LockCount;
      v25 = 0LL;
      v12 = CGenericInk::CreateResource(v11, a2, &v25);
      v7 = v12;
      if ( v12 >= 0 )
      {
LABEL_6:
        v14 = v25;
        v26 = (CD3DDevice *)v6;
        v15 = (const void **)((char *)v25 + 56);
        v16 = (_BYTE *)*((_QWORD *)v25 + 8);
        if ( v16 == *((_BYTE **)v25 + 9) )
        {
          std::vector<IDeviceResourceNotify *>::_Emplace_reallocate<IDeviceResourceNotify * const &>(v15, v16, &v26);
        }
        else
        {
          *(_QWORD *)v16 = v6;
          v15[1] = (char *)v15[1] + 8;
        }
        v23 = (p_OwningThread[1] - *p_OwningThread) >> 3;
        *a3 = v14;
        *detail::vector_facade<wil::com_ptr_t<CD2DGenericInk,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DGenericInk,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
           p_OwningThread,
           v23) = (volatile signed __int32 *)v14;
        return v7;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x52u, 0LL);
      goto LABEL_21;
    }
    v26 = 0LL;
    DefaultDevice = CDeviceManager::GetDefaultDevice(a1, &v26);
    v7 = DefaultDevice;
    if ( DefaultDevice >= 0 )
    {
      v20 = *(CGenericInk **)&v6->LockCount;
      v25 = 0LL;
      v21 = CGenericInk::CreateResource(v20, (struct ID2D1DeviceContext **)v26, &v25);
      v7 = v21;
      if ( v21 >= 0 )
      {
        if ( v26 )
        {
          CD3DDevice::Release(v26);
        }
        goto LABEL_6;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0x4Eu, 0LL);
      if ( v26 )
      {
        CD3DDevice::Release(v26);
      }
LABEL_21:
      if ( v25 )
      {
        CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v25);
      }
      return v7;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
    if ( v26 )
    {
      CD3DDevice::Release(v26);
    }
  }
  return v7;
}
