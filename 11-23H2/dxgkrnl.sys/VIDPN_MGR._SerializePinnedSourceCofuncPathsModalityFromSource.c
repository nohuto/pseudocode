/*
 * XREFs of ?_SerializePinnedSourceCofuncPathsModalityFromSource@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@QEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEBAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@AEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?SerializeCofuncPathsModalityFromPinnedSource@DMMVIDPNTOPOLOGY@@QEBAJIQEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 */

__int64 __fastcall VIDPN_MGR::_SerializePinnedSourceCofuncPathsModalityFromSource(
        VIDPN_MGR *this,
        __int64 a2,
        unsigned int a3,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE *a4,
        _QWORD *a5)
{
  __int64 v5; // rdi
  DMMVIDPNTARGET *v9; // rax
  struct DMMVIDPNTARGETMODESET *v11; // rbx
  struct DMMVIDPNSOURCEMODESET *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rsi
  _QWORD *v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  struct DMMVIDPNSOURCEMODESET *v19; // [rsp+58h] [rbp+10h] BYREF

  v5 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (_DWORD)v5 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
  }
  v9 = (DMMVIDPNTARGET *)IndexedSet<DMMVIDPNSOURCE>::FindById(*(_QWORD *)(a2 + 304), v5);
  if ( v9 )
  {
    v19 = 0LL;
    v11 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v9);
    if ( !v11 )
    {
      WdLogSingleEntry0(1LL);
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v19, (__int64)v11);
    v12 = v19;
    v13 = VIDPN_MGR::PinVidPnSourceMode(this, v19, a4);
    v15 = v13;
    if ( v13 >= 0 )
    {
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v19, 0LL);
      v17 = DMMVIDPNTOPOLOGY::SerializeCofuncPathsModalityFromPinnedSource((DMMVIDPNTOPOLOGY *)(a2 + 96), v5, a5);
      v18 = v17;
      if ( v17 >= 0 )
      {
        return 0LL;
      }
      else
      {
        if ( !*((_QWORD *)this + 1) )
        {
          WdLogSingleEntry0(1LL);
        }
        WdLogSingleEntry3(2LL, v5, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL), v18);
        return (unsigned int)v18;
      }
    }
    else
    {
      v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v14);
      v16[3] = a4;
      v16[4] = v12;
      v16[5] = v15;
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v19, 0LL);
      return (unsigned int)v15;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v5);
    return 3223192324LL;
  }
}
