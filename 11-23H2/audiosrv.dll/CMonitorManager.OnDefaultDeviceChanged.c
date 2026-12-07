/*
 * XREFs of ?OnDefaultDeviceChanged@CMonitorManager@@EEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GDefaultChangedContext@@QEAAPEAXI@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter_noinfo
 *     memcpy_s
 *     memmove_0
 *     WPP_SF_d
 *     WPP_SF_Sdd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMonitorManager::OnDefaultDeviceChanged(
        CMonitorManager *this,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a2,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002 a3,
        const unsigned __int16 *a4)
{
  DefaultChangedContext *v9; // rsi
  __int64 v10; // r8
  DefaultChangedContext *v11; // rbx
  signed int v12; // r14d
  ATL::CStringData *v13; // rcx
  __int64 v14; // r15
  _TP_WORK *ThreadpoolWork; // rax
  CAudioSessionManager *v16; // rcx
  __int64 v17; // r15
  unsigned __int64 v18; // r13
  char *v19; // rcx
  rsize_t v20; // rdx
  signed int LastError; // eax
  unsigned int v22; // [rsp+90h] [rbp+18h]

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
      a4,
      a2,
      a3);
  }
  if ( a3 )
  {
    return 0LL;
  }
  v9 = (DefaultChangedContext *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    *(_QWORD *)v9 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
    *((_QWORD *)v9 + 2) = this;
    if ( this )
    {
      (*(void (__fastcall **)(CMonitorManager *))(*(_QWORD *)this + 8LL))(this);
    }
    *((_QWORD *)v9 + 3) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v11 = v9;
  if ( !v9 )
  {
    v12 = -2147024882;
    v16 = WPP_GLOBAL_Control;
    goto LABEL_31;
  }
  *((_DWORD *)v9 + 2) = a2;
  v12 = 0;
  if ( !a4 )
  {
    goto LABEL_11;
  }
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( a4[v17] );
  if ( (_DWORD)v17 )
  {
    v22 = *(_DWORD *)(*(_QWORD *)v9 - 16LL);
    v18 = ((__int64)a4 - *(_QWORD *)v9) >> 1;
    if ( ((1 - *(_DWORD *)(*(_QWORD *)v9 - 8LL)) | (*(_DWORD *)(*(_QWORD *)v9 - 12LL) - (int)v17)) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)v9, v17);
    }
    v19 = *(char **)v9;
    v20 = 2LL * (int)v17;
    if ( v18 <= v22 )
    {
      if ( v20 )
      {
        if ( v19 && &v19[2 * v18] )
        {
          memmove_0(v19, &v19[2 * v18], 2LL * (int)v17);
        }
        else
        {
          *(_DWORD *)_o__errno(v19, v20, v10) = 22;
          invalid_parameter_noinfo();
        }
      }
    }
    else
    {
      memcpy_s(v19, v20, a4, 2LL * (int)v17);
    }
    ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)v9, v17);
  }
  else
  {
LABEL_11:
    v13 = (ATL::CStringData *)(*(_QWORD *)v9 - 24LL);
    v14 = *(_QWORD *)v13;
    if ( *((_DWORD *)v13 + 2) )
    {
      if ( *((int *)v13 + 4) >= 0 )
      {
        ATL::CStringData::Release(v13);
        *(_QWORD *)v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) + 24;
      }
      else
      {
        ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)v9, 0);
      }
    }
  }
  ThreadpoolWork = CreateThreadpoolWork(CMonitorManager::HandleDefaultDeviceChanged, v9, 0LL);
  *((_QWORD *)v9 + 3) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
    v11 = 0LL;
LABEL_14:
    v16 = WPP_GLOBAL_Control;
    goto LABEL_15;
  }
  LastError = GetLastError();
  v12 = LastError;
  if ( LastError > 0 )
  {
    v12 = (unsigned __int16)LastError | 0x80070000;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, v12);
    goto LABEL_14;
  }
LABEL_15:
  if ( v12 < 0 )
  {
LABEL_31:
    if ( v16 != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)v16 + 7) & 0x800000) != 0
      && *((_BYTE *)v16 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v16 + 2), 0x1Du, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, v12);
    }
  }
  if ( v11 )
  {
    DefaultChangedContext::`scalar deleting destructor'(v11);
  }
  return (unsigned int)v12;
}
