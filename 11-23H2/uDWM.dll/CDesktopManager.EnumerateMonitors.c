/*
 * XREFs of ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??0CDWMDisplaySet@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DeviceGenericFailureCDesktopManagerException@@@details@wil@@QEAA_NXZ
 *     ?AddMultipleAndSet@?$DynArray@PEAUHMONITOR__@@$0A@@@QEAAJPEFBQEAUHMONITOR__@@I@Z
 *     ?Create@CDWMDXGIEnumeration@@SAJPEAPEAV1@@Z
 *     ?Init@CDWMDisplaySet@@QEAAJPEBVCDWMDXGIEnumeration@@@Z
 *     ?IsUpToDate@CDWMDXGIEnumeration@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 *     ?Release@CDWMDXGIEnumeration@@QEBAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDesktopManager::EnumerateMonitors(
        CDesktopManager *this,
        struct CDWMDisplaySet **a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 *v5; // rax
  int v6; // ebx
  CDWMDXGIEnumeration **v7; // rsi
  CDWMDisplaySet *v8; // rcx
  CDWMDisplaySet *v9; // rax
  CDWMDisplaySet *v10; // rax
  CDWMDisplaySet *v11; // rcx
  int v12; // eax
  CDWMDisplaySet *v13; // rax
  CDWMDisplaySet *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // esi
  unsigned int v18; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  CDWMDisplaySet *v21; // [rsp+58h] [rbp+10h]

  *a2 = (struct CDWMDisplaySet *)*((_QWORD *)this + 18);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  v6 = 0;
  if ( v5 )
  {
    _InterlockedIncrement(v5);
  }
  v7 = (CDWMDXGIEnumeration **)((char *)this + 136);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DeviceGenericFailureCDesktopManagerException>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_DeviceGenericFailureCDesktopManagerException>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    while ( 1 )
    {
      if ( *v7 )
      {
        CDWMDXGIEnumeration::Release(*v7);
        *v7 = 0LL;
      }
      v8 = (CDWMDisplaySet *)*((_QWORD *)this + 18);
      if ( v8 )
      {
        CDWMDisplaySet::Release(v8);
        *((_QWORD *)this + 18) = 0LL;
      }
      if ( (int)CDWMDXGIEnumeration::Create((struct CDWMDXGIEnumeration **)this + 17) >= 0 )
      {
        v9 = (CDWMDisplaySet *)operator new(112LL);
        v21 = v9;
        if ( !v9 )
        {
          *((_QWORD *)this + 18) = 0LL;
LABEL_16:
          v6 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x478u);
LABEL_37:
          ModuleFailFastForHRESULT(v6, retaddr);
        }
        v10 = CDWMDisplaySet::CDWMDisplaySet(v9);
        *((_QWORD *)this + 18) = v10;
        if ( !v10 )
        {
          goto LABEL_16;
        }
        v6 = CDWMDisplaySet::Init(v10, *v7);
      }
      if ( *v7 && CDWMDXGIEnumeration::IsUpToDate(*v7) )
      {
        goto LABEL_25;
      }
    }
  }
  do
  {
    if ( *v7 )
    {
      CDWMDXGIEnumeration::Release(*v7);
      *v7 = 0LL;
    }
    v11 = (CDWMDisplaySet *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      CDWMDisplaySet::Release(v11);
      *((_QWORD *)this + 18) = 0LL;
    }
    v12 = CDWMDXGIEnumeration::Create((struct CDWMDXGIEnumeration **)this + 17);
    v6 = v12;
    if ( v12 < 0 )
    {
      v18 = 1157;
LABEL_36:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, v18);
      goto LABEL_37;
    }
    v13 = (CDWMDisplaySet *)operator new(112LL);
    v21 = v13;
    if ( !v13 )
    {
      *((_QWORD *)this + 18) = 0LL;
LABEL_34:
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x488u);
      goto LABEL_37;
    }
    v14 = CDWMDisplaySet::CDWMDisplaySet(v13);
    *((_QWORD *)this + 18) = v14;
    if ( !v14 )
    {
      goto LABEL_34;
    }
    v6 = CDWMDisplaySet::Init(v14, *v7);
  }
  while ( !CDWMDXGIEnumeration::IsUpToDate(*v7) );
LABEL_25:
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x49Au);
    goto LABEL_37;
  }
  *((_DWORD *)this + 32) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 104, 8u);
  v15 = *((_QWORD *)this + 18);
  v16 = 0;
  if ( *(_DWORD *)(v15 + 64) )
  {
    while ( 1 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 8LL * v16) + 88LL) + 16LL);
      v12 = DynArray<HMONITOR__ *,0>::AddMultipleAndSet((__int64)this + 104, &v20);
      v6 = v12;
      if ( v12 < 0 )
      {
        break;
      }
      v15 = *((_QWORD *)this + 18);
      if ( ++v16 >= *(_DWORD *)(v15 + 64) )
      {
        return (unsigned int)v6;
      }
    }
    v18 = 1184;
    goto LABEL_36;
  }
  return (unsigned int)v6;
}
