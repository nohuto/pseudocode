/*
 * XREFs of ?CreateAPOConnectionList@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??0CConnectionInstance@@QEAA@PEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@_KW4AUDIO_DIRECTION@@PEAVCProcessNode@@4@Z
 *     ??0CConnectionInstance@@QEAA@PEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@W4AUDIO_DIRECTION@@PEAVCProcessNode@@3@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCConnectionInstance@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@AEBQEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@2@@Z
 *     ?AddHead@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCConnectionInstance@@@Z
 *     ?AddTail@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCConnectionInstance@@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 *     ?GetMixSplitConnection_Internal@CPipeInstance@@AEBAPEBVCConnectionInstance@@W4MSC_PREFERENCE@1@@Z
 *     ?GetPrev@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?GetSecondaryLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 *     _CxxThrowException_0
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPipeInstance::CreateAPOConnectionList(CPipeInstance *this)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  void *v4; // rax
  __int64 v5; // rdx
  __int64 **v6; // rax
  __int64 **v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rsi
  CConnectionInstance *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // r8
  int v14; // ecx
  CConnectionInstance *v15; // rax
  __int64 v16; // rdx
  __int64 **v17; // rax
  __int64 **v18; // rsi
  __int64 v19; // r8
  __int64 **v20; // rax
  __int64 v21; // rdx
  void *v23; // rax
  __int64 v24; // rdx
  CPipeInstance *v25; // rcx
  const struct CConnectionInstance *LoopbackConnection; // rax
  unsigned __int64 v27; // rsi
  void *v28; // rax
  __int64 v29; // rdx
  __int64 **v30; // rax
  __int64 **v31; // rsi
  __int64 v32; // r8
  void *v33; // rax
  __int64 v34; // rdx
  int pExceptionObject; // [rsp+40h] [rbp-88h] BYREF
  int v36; // [rsp+44h] [rbp-84h] BYREF
  int v37; // [rsp+48h] [rbp-80h] BYREF
  int v38; // [rsp+4Ch] [rbp-7Ch] BYREF
  int v39; // [rsp+50h] [rbp-78h] BYREF
  int v40; // [rsp+54h] [rbp-74h] BYREF
  int v41; // [rsp+58h] [rbp-70h] BYREF
  int v42; // [rsp+5Ch] [rbp-6Ch] BYREF
  int v43; // [rsp+60h] [rbp-68h] BYREF
  int v44; // [rsp+64h] [rbp-64h] BYREF
  int v45; // [rsp+68h] [rbp-60h] BYREF
  int v46; // [rsp+6Ch] [rbp-5Ch] BYREF
  __int64 v47[11]; // [rsp+70h] [rbp-58h] BYREF
  CConnectionInstance *v48; // [rsp+D8h] [rbp+10h] BYREF
  __int64 **v49; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 v50; // [rsp+E8h] [rbp+20h] BYREF

  v47[0] = 0LL;
  v48 = 0LL;
  v49 = (__int64 **)*((_QWORD *)this + 3);
  if ( !v49 )
  {
    pExceptionObject = -2005139408;
    throw (long *)&pExceptionObject;
  }
  v3 = *(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(
                    (__int64)this,
                    (__int64 *)&v49);
  if ( !*(_QWORD *)this )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      goto LABEL_9;
    }
    v4 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
    v50 = (unsigned __int64)v4;
    if ( !v4
      || (v48 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                         (__int64)v4,
                                         v5,
                                         *((struct IUnknown **)this + 30),
                                         0xFFFFFFFFFFFFFFFFuLL,
                                         *(_DWORD *)(v3 + 24),
                                         v3)) == 0LL )
    {
      v41 = -2147024882;
      throw (long *)&v41;
    }
    v6 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( !v6 )
    {
      v40 = -2147024882;
      throw (long *)&v40;
    }
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[4] = 0LL;
    *((_DWORD *)v6 + 10) = 10;
    v50 = (unsigned __int64)v6;
    ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
      (struct ATL::CAtlPlex **)v6,
      &v48);
    ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
      (__int64 *)this + 8,
      (__int64 *)&v50,
      v8);
    ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
      (struct ATL::CAtlPlex **)this + 31,
      &v48);
    v48 = 0LL;
    if ( *((_DWORD *)this + 3) || !*((_BYTE *)this + 316) )
    {
      goto LABEL_9;
    }
    v23 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
    v50 = (unsigned __int64)v23;
    if ( !v23
      || (v48 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                         (__int64)v23,
                                         v24,
                                         *((struct IUnknown **)this + 30),
                                         0xFFFFFFFFFFFFFFFEuLL,
                                         *(_DWORD *)(v3 + 24),
                                         v3)) == 0LL )
    {
      v39 = -2147024882;
      throw (long *)&v39;
    }
    ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddTail(v7, (__int64 *)&v48);
    ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
      (struct ATL::CAtlPlex **)this + 31,
      &v48);
LABEL_28:
    v48 = 0LL;
    goto LABEL_9;
  }
  v25 = *(CPipeInstance **)this;
  if ( *((_DWORD *)this + 30) )
  {
    LoopbackConnection = CPipeInstance::GetLoopbackConnection(v25);
  }
  else
  {
    LoopbackConnection = (const struct CConnectionInstance *)CPipeInstance::GetMixSplitConnection_Internal(
                                                               (__int64)v25,
                                                               0);
  }
  v27 = *((_QWORD *)LoopbackConnection + 1);
  v28 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v50 = (unsigned __int64)v28;
  if ( !v28
    || (v48 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                       (__int64)v28,
                                       v29,
                                       *((struct IUnknown **)this + 30),
                                       v27,
                                       *(_DWORD *)(v3 + 24),
                                       v3)) == 0LL )
  {
    v38 = -2147024882;
    throw (long *)&v38;
  }
  v30 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v31 = v30;
  if ( !v30 )
  {
    v37 = -2147024882;
    throw (long *)&v37;
  }
  *v30 = 0LL;
  v30[1] = 0LL;
  v30[2] = 0LL;
  v30[3] = 0LL;
  v30[4] = 0LL;
  *((_DWORD *)v30 + 10) = 10;
  v50 = (unsigned __int64)v30;
  ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
    (struct ATL::CAtlPlex **)v30,
    &v48);
  ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
    (__int64 *)this + 8,
    (__int64 *)&v50,
    v32);
  v48 = 0LL;
  if ( !*((_DWORD *)this + 3) && *((_BYTE *)this + 316) )
  {
    v50 = *((_QWORD *)CPipeInstance::GetSecondaryLoopbackConnection(*(CPipeInstance **)this) + 1);
    v33 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
    v47[1] = (__int64)v33;
    if ( !v33
      || (v48 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                         (__int64)v33,
                                         v34,
                                         *((struct IUnknown **)this + 30),
                                         v50,
                                         *(_DWORD *)(v3 + 24),
                                         v3)) == 0LL )
    {
      v36 = -2147024882;
      throw (long *)&v36;
    }
    ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddTail(v31, (__int64 *)&v48);
    goto LABEL_28;
  }
LABEL_9:
  while ( v49 )
  {
    v9 = *(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(v2, (__int64 *)&v49);
    v10 = (CConnectionInstance *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
    v48 = v10;
    if ( !v10 )
    {
      v48 = 0LL;
LABEL_50:
      v43 = -2147024882;
      throw (long *)&v43;
    }
    v48 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                   (__int64)v10,
                                   v11,
                                   *((struct IUnknown **)this + 30),
                                   *(_DWORD *)(v9 + 24),
                                   v9,
                                   v3);
    if ( !v48 )
    {
      goto LABEL_50;
    }
    v12 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v12 )
    {
      v42 = -2147024882;
      throw (long *)&v42;
    }
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    *((_DWORD *)v12 + 10) = 10;
    v50 = (unsigned __int64)v12;
    ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
      (struct ATL::CAtlPlex **)v12,
      &v48);
    ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
      (__int64 *)this + 8,
      (__int64 *)&v50,
      v13);
    v48 = 0LL;
    v3 = v9;
  }
  v14 = *((_DWORD *)this + 28);
  if ( ((v14 - 1) & 0xFFFFFFFC) == 0 && v14 != 2 )
  {
    v15 = (CConnectionInstance *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
    v48 = v15;
    if ( v15 )
    {
      v48 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                     (__int64)v15,
                                     v16,
                                     *((struct IUnknown **)this + 30),
                                     *(_DWORD *)(v3 + 24),
                                     0LL,
                                     v3);
      if ( v48 )
      {
        v17 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
        v18 = v17;
        if ( !v17 )
        {
          v45 = -2147024882;
          throw (long *)&v45;
        }
        *v17 = 0LL;
        v17[1] = 0LL;
        v17[2] = 0LL;
        v17[3] = 0LL;
        v17[4] = 0LL;
        *((_DWORD *)v17 + 10) = 10;
        v49 = v17;
        ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
          (struct ATL::CAtlPlex **)v17,
          &v48);
        ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
          (__int64 *)this + 8,
          (__int64 *)&v49,
          v19);
        v48 = 0LL;
        if ( !*((_DWORD *)this + 3) && *((_BYTE *)this + 317) )
        {
          v20 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
          v49 = v20;
          if ( !v20
            || (v48 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                               (__int64)v20,
                                               v21,
                                               *((struct IUnknown **)this + 30),
                                               *(_DWORD *)(v3 + 24),
                                               0LL,
                                               v3)) == 0LL )
          {
            v44 = -2147024882;
            throw (long *)&v44;
          }
          ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddTail(v18, (__int64 *)&v48);
          v48 = 0LL;
        }
        goto LABEL_24;
      }
    }
    else
    {
      v48 = 0LL;
    }
    v46 = -2147024882;
    throw (long *)&v46;
  }
LABEL_24:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(v47);
  return 0LL;
}
