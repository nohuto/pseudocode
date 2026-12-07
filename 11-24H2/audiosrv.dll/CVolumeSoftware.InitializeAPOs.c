/*
 * XREFs of ?InitializeAPOs@CVolumeSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_com_query_to@UIAudioVolume@@AEAPEAUIAudioProcessingObject@@@wil@@YA_NAEAPEAUIAudioProcessingObject@@PEAPEAUIAudioVolume@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?SetAtGrow@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAX_KAEBVCVolumeUnit@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVolumeSoftware::InitializeAPOs(
        CVolumeSoftware *this,
        __int64 a2,
        unsigned int a3,
        struct IAudioProcessingObject **a4)
{
  CVolumeSoftware *v6; // rdi
  char *v7; // rbx
  __int64 v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int *v14; // rsi
  unsigned int i; // ebx
  _OWORD *v16; // rax
  __int64 v18; // rdx
  int v19; // eax
  ATL::CAtlException *v20; // rbx
  const char *v21; // [rsp+28h] [rbp-80h]
  unsigned int v22; // [rsp+30h] [rbp-78h]
  _DWORD v23[3]; // [rsp+34h] [rbp-74h] BYREF
  unsigned int *v24; // [rsp+40h] [rbp-68h]
  ATL::CAtlException *v25; // [rsp+48h] [rbp-60h] BYREF
  _OWORD v26[4]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v29; // [rsp+C0h] [rbp+18h] BYREF

  v6 = this;
  if ( a3 )
  {
    v7 = (char *)this + 256;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
    *(_QWORD *)&v23[1] = v7;
    v29 = 0;
    v8 = 0LL;
    while ( 1 )
    {
      ATL::CComPtrBase<IPart>::Release((_QWORD *)v6 + 31);
      if ( wil::try_com_query_to<IAudioVolume,IAudioProcessingObject * &>(&a4[v8], (__int64)v6 + 248) )
      {
        break;
      }
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= a3 )
      {
        goto LABEL_5;
      }
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v6 + 31) + 40LL))(
            *((_QWORD *)v6 + 31),
            &v29);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 2148LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)v12);
      goto LABEL_17;
    }
LABEL_5:
    v9 = v29;
    if ( !*((_QWORD *)v6 + 31) )
    {
      v10 = -2147467262;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        2158LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)0x80004002LL,
        (unsigned __int64)"CVolumeSoftware::InitializeAPOs: IAudioVolume interface is not present on any APO!",
        v21);
LABEL_17:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v23[1]);
      return v10;
    }
    v14 = (unsigned int *)((char *)v6 + 116);
    v24 = (unsigned int *)((char *)v6 + 116);
    if ( *((_DWORD *)v6 + 29) != v29 && *v14 )
    {
      for ( i = 1; ; ++i )
      {
        v22 = i;
        if ( i >= v9 )
        {
          break;
        }
        v16 = (_OWORD *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)v6 + 10, 0LL);
        v26[0] = *v16;
        v26[1] = v16[1];
        v26[2] = v16[2];
        v26[3] = v16[3];
        try
        {
          ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetAtGrow((_QWORD *)v6 + 10, i, (__int64)v26);
        }
        catch ( ATL::CAtlException *v25 )
        {
          v20 = v25;
          if ( *(_DWORD *)v25 == -1073741571 )
          {
            _o__resetstkoflw();
          }
          v23[0] = *(_DWORD *)v20;
          v10 = *(_DWORD *)v20;
          if ( v23[0] < 0 )
          {
            v12 = v23[0];
            v13 = 2173LL;
            goto LABEL_16;
          }
          v6 = this;
          i = v22;
          v14 = v24;
        }
        v9 = v29;
      }
      *v14 = v9;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v23[1]);
    LOBYTE(v18) = 1;
    v19 = (*(__int64 (__fastcall **)(CVolumeSoftware *, __int64))(*(_QWORD *)v6 + 256LL))(v6, v18);
    v10 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2181LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v19);
      return v10;
    }
  }
  return 0LL;
}
