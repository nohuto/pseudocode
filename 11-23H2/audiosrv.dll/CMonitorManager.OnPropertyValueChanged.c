/*
 * XREFs of ?OnPropertyValueChanged@CMonitorManager@@EEAAJPEBGU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GPropertyChangedContext@@QEAAPEAXI@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 *     WPP_SF_S_guid_D
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMonitorManager::OnPropertyValueChanged(
        CMonitorManager *this,
        wchar_t *a2,
        struct _tagpropertykey *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v9; // r8
  char *v10; // rsi
  PropertyChangedContext *v11; // rbx
  signed int v12; // r14d
  __int64 v13; // rax
  DWORD pid; // eax
  _TP_WORK *ThreadpoolWork; // rax
  CAudioSessionManager *v16; // rcx
  signed int LastError; // eax

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, (__int64)a3, a2, (__int64)a3, a3->pid);
  }
  v6 = 0LL;
  while ( 1 )
  {
    v7 = *(__int64 *)((char *)&CMonitorManager::_PropertyLookupTable + v6);
    if ( a3->pid == *(_DWORD *)(v7 + 16) )
    {
      v9 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)v7;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)v7 )
      {
        v9 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)(v7 + 8);
      }
      if ( !v9 )
      {
        break;
      }
    }
    v6 += 16LL;
    if ( v6 >= 0x50 )
    {
      return 0LL;
    }
  }
  v10 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    *(_QWORD *)v10 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
    *((_QWORD *)v10 + 4) = this;
    if ( this )
    {
      (*(void (__fastcall **)(CMonitorManager *))(*(_QWORD *)this + 8LL))(this);
    }
    *((_QWORD *)v10 + 5) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = (PropertyChangedContext *)v10;
  if ( !v10 )
  {
    v12 = -2147024882;
    v16 = WPP_GLOBAL_Control;
    goto LABEL_29;
  }
  v12 = 0;
  if ( a2 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a2[v13] );
  }
  else
  {
    LODWORD(v13) = 0;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)v10, (char *)a2, (unsigned int)v13);
  pid = a3->pid;
  *(GUID *)(v10 + 8) = a3->fmtid;
  *((_DWORD *)v10 + 6) = pid;
  ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CMonitorManager::HandlePropertyValueChanged, v10, 0LL);
  *((_QWORD *)v10 + 5) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
    v11 = 0LL;
LABEL_20:
    v16 = WPP_GLOBAL_Control;
    goto LABEL_21;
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, v12);
    goto LABEL_20;
  }
LABEL_21:
  if ( v12 < 0 )
  {
LABEL_29:
    if ( v16 != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)v16 + 7) & 0x800000) != 0
      && *((_BYTE *)v16 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v16 + 2), 0x26u, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, v12);
    }
  }
  if ( v11 )
  {
    PropertyChangedContext::`scalar deleting destructor'(v11);
  }
  return (unsigned int)v12;
}
