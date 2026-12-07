/*
 * XREFs of ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DConstantBuffer@@@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@QEAAPEAPEAVIDeviceResourceNotify@@QEAPEAV2@AEBQEAV2@@Z
 *     ?CreateResource@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DConstantBuffer@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 */

__int64 __fastcall CDeviceResourceTable<CD3DConstantBuffer,CRenderingTechnique>::FindOrCreateResourceNoRef(
        _RTL_CRITICAL_SECTION *a1,
        struct CD3DDevice *a2,
        struct CD3DConstantBuffer **a3)
{
  __int64 *p_OwningThread; // r14
  _QWORD *OwningThread; // r11
  _RTL_CRITICAL_SECTION *v6; // rdi
  unsigned __int32 v7; // ebx
  unsigned __int64 v8; // r8
  int v9; // r9d
  struct CD3DConstantBuffer *v10; // rax
  CRenderingTechnique *v12; // rcx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  struct CD3DConstantBuffer *v15; // rsi
  const void **v16; // rcx
  _BYTE *v17; // rdx
  __int64 v18; // rdx
  signed __int32 DefaultDevice; // eax
  __int64 v20; // rcx
  CRenderingTechnique *v21; // rcx
  signed __int32 v22; // eax
  __int64 v23; // rcx
  struct CD3DConstantBuffer *v24; // [rsp+60h] [rbp+30h] BYREF
  CD3DDevice *v25; // [rsp+70h] [rbp+40h] BYREF

  p_OwningThread = (__int64 *)&a1->OwningThread;
  OwningThread = a1->OwningThread;
  *a3 = 0LL;
  v6 = a1;
  v7 = 0;
  v8 = ((char *)a1->LockSemaphore - (char *)OwningThread) >> 3;
  v9 = 0;
  if ( !v8 )
  {
    goto LABEL_6;
  }
  while ( a2 )
  {
    a1 = *(_RTL_CRITICAL_SECTION **)(OwningThread[v9] + 24LL);
    if ( a2 == (struct CD3DDevice *)a1[2].DebugInfo )
    {
      break;
    }
    if ( (unsigned int)++v9 >= v8 )
    {
      goto LABEL_7;
    }
  }
  v10 = (struct CD3DConstantBuffer *)OwningThread[v9];
  *a3 = v10;
  if ( !v10 )
  {
LABEL_6:
    if ( a2 )
    {
LABEL_7:
      v12 = *(CRenderingTechnique **)&v6->LockCount;
      v24 = 0LL;
      v13 = CRenderingTechnique::CreateResource(v12, a2, &v24);
      v7 = v13;
      if ( v13 >= 0 )
      {
LABEL_8:
        v15 = v24;
        v25 = (CD3DDevice *)v6;
        v16 = (const void **)((char *)v24 + 72);
        v17 = (_BYTE *)*((_QWORD *)v24 + 10);
        if ( v17 == *((_BYTE **)v24 + 11) )
        {
          std::vector<IDeviceResourceNotify *>::_Emplace_reallocate<IDeviceResourceNotify * const &>(v16, v17, &v25);
        }
        else
        {
          *(_QWORD *)v17 = v6;
          v16[1] = (char *)v16[1] + 8;
        }
        v18 = (p_OwningThread[1] - *p_OwningThread) >> 3;
        *a3 = v15;
        *detail::vector_facade<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
           p_OwningThread,
           v18) = (volatile signed __int32 *)v15;
        return v7;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x52u, 0LL);
    }
    else
    {
      v25 = 0LL;
      DefaultDevice = CDeviceManager::GetDefaultDevice(a1, &v25);
      v7 = DefaultDevice;
      if ( DefaultDevice < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
        if ( v25 )
        {
          CD3DDevice::Release(v25);
        }
        return v7;
      }
      v21 = *(CRenderingTechnique **)&v6->LockCount;
      v24 = 0LL;
      v22 = CRenderingTechnique::CreateResource(v21, v25, &v24);
      v7 = v22;
      if ( v22 >= 0 )
      {
        if ( v25 )
        {
          CD3DDevice::Release(v25);
        }
        goto LABEL_8;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x4Eu, 0LL);
      if ( v25 )
      {
        CD3DDevice::Release(v25);
      }
    }
    if ( v24 )
    {
      CMILRefCountBaseT<IDeviceResource>::InternalRelease((volatile signed __int32 *)v24);
    }
  }
  return v7;
}
