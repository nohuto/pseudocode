/*
 * XREFs of ?OnDefaultDeviceChanged@CMonitorManager@@EEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GDefaultChangedContext@@QEAAPEAXI@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_Sdd
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMonitorManager::OnDefaultDeviceChanged(
        CMonitorManager *this,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a2,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002 a3,
        wchar_t *a4)
{
  DefaultChangedContext *v9; // rax
  __int64 v10; // r8
  DefaultChangedContext *v11; // rsi
  DefaultChangedContext *v12; // rbx
  _TP_WORK *ThreadpoolWork; // rax
  _UNKNOWN **v14; // rcx
  signed int v15; // edi
  signed int LastError; // eax
  signed int *v17; // rbx
  ATL::CAtlException *v18; // [rsp+40h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
      a4,
      a2,
      a3);
  }
  if ( a3 )
  {
    return 0LL;
  }
  v9 = (DefaultChangedContext *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v9);
    *((_QWORD *)v11 + 2) = this;
    if ( this )
    {
      (*(void (__fastcall **)(CMonitorManager *))(*(_QWORD *)this + 8LL))(this);
    }
    *((_QWORD *)v11 + 3) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v11;
  if ( !v11 )
  {
    v15 = -2147024882;
    v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_22;
  }
  try
  {
    *((_DWORD *)v11 + 2) = a2;
    v15 = 0;
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)v11, (char *)a4, v10);
  }
  catch ( ATL::CAtlException *v18 )
  {
    v17 = (signed int *)v18;
    if ( *(_DWORD *)v18 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v15 = *v17;
    if ( *v17 < 0 )
    {
      DefaultChangedContext::`scalar deleting destructor'(v11);
      v12 = v11;
      goto LABEL_15;
    }
    v12 = v11;
  }
  ThreadpoolWork = CreateThreadpoolWork(CMonitorManager::HandleDefaultDeviceChanged, v11, 0LL);
  *((_QWORD *)v11 + 3) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
    v12 = 0LL;
LABEL_15:
    v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  LastError = GetLastError();
  v15 = LastError;
  if ( LastError > 0 )
  {
    v15 = (unsigned __int16)LastError | 0x80070000;
  }
  v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v15);
    goto LABEL_15;
  }
LABEL_16:
  if ( v15 < 0 )
  {
LABEL_22:
    if ( v14 != &WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x800000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
    {
      WPP_SF_d((__int64)v14[2], 0x1Du, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v15);
    }
  }
  if ( v12 )
  {
    DefaultChangedContext::`scalar deleting destructor'(v12);
  }
  return (unsigned int)v15;
}
