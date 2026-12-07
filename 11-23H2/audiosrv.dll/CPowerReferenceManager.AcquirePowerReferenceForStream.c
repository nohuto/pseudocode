/*
 * XREFs of ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 * Callers:
 *     ?AcquirePowerReference@CVADServer@@QEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VCXvmPowerReferenceManager@@@std@@@?$vector@V?$shared_ptr@VCXvmPowerReferenceManager@@@std@@V?$allocator@V?$shared_ptr@VCXvmPowerReferenceManager@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VCXvmPowerReferenceManager@@@1@QEAV21@AEBV21@@Z
 *     ??$make_shared@VCPowerReference@@$$V@std@@YA?AV?$shared_ptr@VCPowerReference@@@0@XZ
 *     ??$make_shared@VCXvmPowerReferenceManager@@$$CBU_GUID@@$$CBU2@@std@@YA?AV?$shared_ptr@VCXvmPowerReferenceManager@@@0@$$QEBU_GUID@@0@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VCXvmPowerReference@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquirePdcTimerActivation@CPdcActivationClient@@QEAA?AV?$shared_ptr@VCPdcTimerActivation@@@std@@PEAVCVADServer@@@Z
 *     ?AcquirePowerReference@CXvmPowerReferenceManager@@QEAA?AV?$shared_ptr@VCXvmPowerReference@@@std@@XZ
 *     ?AcquireReference@CCaptureNotifier@@QEAA?AV?$shared_ptr@VCCaptureReference@@@std@@K_N0@Z
 *     ?AcquireReference@CPlaybackNotifier@@QEAA?AV?$shared_ptr@VCPlaybackReference@@@std@@PEBG@Z
 *     ?AcquireSebReference@CSebNotifier@@QEAA?AV?$shared_ptr@VCSebReference@@@std@@XZ
 *     ?CreatePowerReferenceSubBlocker@CSleepStudyPowerReferenceManager@@QEAAJPEAVCVADServer@@PEAV?$shared_ptr@VCSleepStudyPowerReference@@@std@@@Z
 *     ?QueryState@CVADServer@@QEAAJPEAH00@Z
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_CXvmPowerReferenceManager_________lambda_99dc9de587906d6f38e02b4d1e0ae12d___
 */

// Hidden C++ exception states: #wind=4
_QWORD **__fastcall CPowerReferenceManager::AcquirePowerReferenceForStream(__int64 a1, _QWORD **a2, CVADServer *a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rax
  volatile signed __int32 **v7; // rax
  _QWORD *v8; // r8
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rdx
  std::_Ref_count_base *v11; // rcx
  CVADServer *v12; // r8
  __int64 v13; // rcx
  volatile signed __int32 **v14; // rax
  _QWORD *v15; // r8
  volatile signed __int32 *v16; // rcx
  volatile signed __int32 *v17; // rdx
  std::_Ref_count_base *v18; // rcx
  CVADServer *v19; // rdx
  __int64 v20; // rax
  int PowerReferenceSubBlocker; // eax
  volatile signed __int32 **v23; // rax
  _QWORD *v24; // r8
  volatile signed __int32 *v25; // rcx
  volatile signed __int32 *v26; // rdx
  std::_Ref_count_base *v27; // rcx
  _DWORD *v28; // rax
  _DWORD *v29; // rcx
  _QWORD *v30; // rdx
  std::_Ref_count_base *v31; // rax
  _QWORD *v32; // rdx
  struct _Mtx_internal_imp_t *v33; // rbx
  unsigned int v34; // eax
  CXvmPowerReferenceManager **v35; // rax
  CXvmPowerReferenceManager *v36; // r13
  volatile signed __int32 *v37; // r14
  __int64 v38; // rdx
  __int64 *v39; // rax
  std::_Ref_count_base *v40; // rcx
  __int64 *v41; // rax
  CVADServer *v42; // [rsp+30h] [rbp-258h] BYREF
  int v43; // [rsp+38h] [rbp-250h] BYREF
  int v44; // [rsp+3Ch] [rbp-24Ch] BYREF
  __int128 v45; // [rsp+40h] [rbp-248h] BYREF
  int v46; // [rsp+50h] [rbp-238h]
  __int64 v47; // [rsp+58h] [rbp-230h]
  struct _Mtx_internal_imp_t *v48; // [rsp+60h] [rbp-228h]
  _QWORD **v49; // [rsp+68h] [rbp-220h]
  __int64 v50; // [rsp+70h] [rbp-218h] BYREF
  std::_Ref_count_base *v51; // [rsp+78h] [rbp-210h]
  _QWORD v52[2]; // [rsp+80h] [rbp-208h] BYREF
  volatile signed __int32 *v53; // [rsp+90h] [rbp-1F8h] BYREF
  std::_Ref_count_base *v54; // [rsp+98h] [rbp-1F0h]
  int v55; // [rsp+A0h] [rbp-1E8h]
  _QWORD v56[3]; // [rsp+A8h] [rbp-1E0h] BYREF
  __int64 (__fastcall **v57)(); // [rsp+C0h] [rbp-1C8h] BYREF
  int v58; // [rsp+C8h] [rbp-1C0h]
  __int64 v59; // [rsp+D0h] [rbp-1B8h]
  __int64 v60; // [rsp+D8h] [rbp-1B0h]
  __int64 v61; // [rsp+E0h] [rbp-1A8h]
  __int64 (__fastcall ***v62)(); // [rsp+F8h] [rbp-190h]
  __int64 v63; // [rsp+100h] [rbp-188h] BYREF
  std::_Ref_count_base *v64; // [rsp+108h] [rbp-180h]
  __int64 v65; // [rsp+110h] [rbp-178h] BYREF
  std::_Ref_count_base *v66; // [rsp+118h] [rbp-170h]
  volatile signed __int32 *v67; // [rsp+120h] [rbp-168h] BYREF
  std::_Ref_count_base *v68; // [rsp+128h] [rbp-160h]
  __int128 v69; // [rsp+130h] [rbp-158h]
  __int128 v70; // [rsp+140h] [rbp-148h]
  __int128 v71; // [rsp+150h] [rbp-138h]
  __int128 v72; // [rsp+160h] [rbp-128h]
  __int128 v73; // [rsp+170h] [rbp-118h]
  _OWORD v74[5]; // [rsp+180h] [rbp-108h] BYREF
  __int128 v75; // [rsp+1D0h] [rbp-B8h]
  __int128 v76; // [rsp+1E0h] [rbp-A8h]
  __int128 v77; // [rsp+1F0h] [rbp-98h]
  __int64 v78; // [rsp+200h] [rbp-88h]
  __int128 v79; // [rsp+210h] [rbp-78h]
  struct _GUID v80; // [rsp+220h] [rbp-68h] BYREF
  struct _GUID v81; // [rsp+230h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v52[1] = a1;
  v49 = a2;
  v42 = a3;
  *a2 = 0LL;
  a2[1] = 0LL;
  v46 = 1;
  v5 = std::make_shared<CPowerReference,>(&v63);
  std::shared_ptr<std::function<void (void)>>::operator=(a2, v5);
  if ( v64 )
  {
    std::_Ref_count_base::_Decref(v64);
  }
  v69 = 0LL;
  if ( !g_ADGProcess || LODWORD(g_ADGProcess[2].OwningThread) != *((_DWORD *)v42 + 10) )
  {
    v43 = 0;
    v44 = 0;
    CVADServer::QueryState(v42, 0LL, &v43, &v44);
    if ( !v43 || v44 )
    {
      v6 = CPdcActivationClient::AcquirePdcTimerActivation((_QWORD *)a1, &v65, (CAudioStream **)v42);
      std::shared_ptr<std::function<void (void)>>::operator=(*a2, v6);
      if ( v66 )
      {
        std::_Ref_count_base::_Decref(v66);
      }
    }
  }
  v7 = CSebNotifier::AcquireSebReference((CSebNotifier *)(a1 + 112), &v67);
  v8 = *a2;
  v9 = *v7;
  v10 = v7[1];
  *v7 = 0LL;
  v7[1] = 0LL;
  v8[2] = v9;
  v11 = (std::_Ref_count_base *)v8[3];
  v8[3] = v10;
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  if ( v68 )
  {
    std::_Ref_count_base::_Decref(v68);
  }
  v12 = v42;
  v13 = *((_QWORD *)v42 + 21);
  if ( !v13 )
  {
    goto LABEL_15;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(v13 + 8) + 64LL))(v13 + 8) )
  {
    v12 = v42;
LABEL_15:
    v14 = CPlaybackNotifier::AcquireReference((_Mtx_t)(a1 + 216), &v53, *((_WORD **)v12 + 23));
    v15 = *a2;
    v16 = *v14;
    v17 = v14[1];
    *v14 = 0LL;
    v14[1] = 0LL;
    v15[4] = v16;
    v18 = (std::_Ref_count_base *)v15[5];
    v15[5] = v17;
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    if ( v54 )
    {
      std::_Ref_count_base::_Decref(v54);
    }
LABEL_19:
    v19 = v42;
    goto LABEL_20;
  }
  v19 = v42;
  if ( *((_BYTE *)v42 + 240) )
  {
    v70 = *(_OWORD *)((char *)v42 + 248);
    v71 = *(_OWORD *)((char *)v42 + 264);
    v72 = *(_OWORD *)((char *)v42 + 280);
    v73 = *(_OWORD *)((char *)v42 + 296);
    v74[0] = *(_OWORD *)((char *)v42 + 312);
    v74[1] = *(_OWORD *)((char *)v42 + 328);
    v74[2] = *(_OWORD *)((char *)v42 + 344);
    v74[3] = *(_OWORD *)((char *)v42 + 360);
    v74[4] = *(_OWORD *)((char *)v42 + 376);
    v75 = *(_OWORD *)((char *)v42 + 392);
    v76 = *(_OWORD *)((char *)v42 + 408);
    v77 = *(_OWORD *)((char *)v42 + 424);
    v78 = *((_QWORD *)v42 + 55);
    memset((char *)v74 + 8, 0, 56);
    v23 = CCaptureNotifier::AcquireReference(
            (_Mtx_t)(a1 + 312),
            &v53,
            *((_DWORD *)v42 + 10),
            (_DWORD)v75 == 1,
            *((_QWORD *)&v75 + 1) > 0LL);
    v24 = *a2;
    v25 = *v23;
    v26 = v23[1];
    *v23 = 0LL;
    v23[1] = 0LL;
    v24[6] = v25;
    v27 = (std::_Ref_count_base *)v24[7];
    v24[7] = v26;
    if ( v27 )
    {
      std::_Ref_count_base::_Decref(v27);
    }
    if ( v54 )
    {
      std::_Ref_count_base::_Decref(v54);
    }
    v28 = operator new(0x18uLL);
    v29 = v28;
    if ( v28 )
    {
      v28[2] = 1;
      v28[3] = 1;
      *(_QWORD *)v28 = &std::_Ref_count_obj2<wil::com_ptr_t<Windows::Internal::CapabilityAccess::Management::ICapabilityUsageSession,wil::err_returncode_policy>>::`vftable';
      *((_QWORD *)v28 + 2) = 0LL;
    }
    else
    {
      v29 = 0LL;
    }
    v30 = *a2;
    v30[8] = v29 + 4;
    v31 = (std::_Ref_count_base *)v30[9];
    v30[9] = v29;
    if ( v31 )
    {
      std::_Ref_count_base::_Decref(v31);
    }
    v32 = *a2 + 8;
    v55 = *((_DWORD *)v42 + 10);
    std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v56, v32);
    v57 = off_180170830;
    v58 = v55;
    v59 = v56[0];
    v60 = v56[1];
    v61 = a1;
    v62 = &v57;
    CSerialWorkQueue::QueueWorkItem(a1 + 440, (__int64)&v57);
    goto LABEL_19;
  }
LABEL_20:
  v79 = *(_OWORD *)((char *)v19 + 264);
  v20 = v79 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( (_QWORD)v79 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
  {
    v20 = *((_QWORD *)&v79 + 1) - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  if ( v20 )
  {
    v33 = (struct _Mtx_internal_imp_t *)(a1 + 664);
    v48 = (struct _Mtx_internal_imp_t *)(a1 + 664);
    v34 = _Mtx_lock((_Mtx_t)(a1 + 664));
    if ( v34 )
    {
      std::_Throw_C_error(v34);
    }
    v47 = a1 + 744;
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_CXvmPowerReferenceManager_________lambda_99dc9de587906d6f38e02b4d1e0ae12d___(
      v52,
      *(_QWORD *)(a1 + 744),
      *(_QWORD *)(a1 + 752),
      (__int64 *)&v42);
    if ( v52[0] == *(_QWORD *)(a1 + 752) )
    {
      v45 = 0LL;
      v80 = *(struct _GUID *)((char *)v42 + 280);
      v81 = *(struct _GUID *)((char *)v42 + 264);
      v35 = (CXvmPowerReferenceManager **)std::make_shared<CXvmPowerReferenceManager,_GUID const,_GUID const>(
                                            &v50,
                                            &v81,
                                            &v80);
      v36 = *v35;
      v37 = (volatile signed __int32 *)v35[1];
      *v35 = 0LL;
      v35[1] = 0LL;
      *(_QWORD *)&v45 = v36;
      *((_QWORD *)&v45 + 1) = v37;
      if ( v51 )
      {
        std::_Ref_count_base::_Decref(v51);
      }
      if ( v36 )
      {
        v38 = *(_QWORD *)(a1 + 752);
        if ( v38 == *(_QWORD *)(a1 + 760) )
        {
          std::vector<std::shared_ptr<CXvmPowerReferenceManager>>::_Emplace_reallocate<std::shared_ptr<CXvmPowerReferenceManager> const &>(
            (_QWORD *)(a1 + 744),
            (char *)v38,
            &v45);
          v37 = (volatile signed __int32 *)*((_QWORD *)&v45 + 1);
          v36 = (CXvmPowerReferenceManager *)v45;
        }
        else
        {
          *(_QWORD *)v38 = 0LL;
          *(_QWORD *)(v38 + 8) = 0LL;
          if ( v37 )
          {
            _InterlockedIncrement(v37 + 2);
            v33 = v48;
            v37 = (volatile signed __int32 *)*((_QWORD *)&v45 + 1);
            v36 = (CXvmPowerReferenceManager *)v45;
          }
          *(_QWORD *)v38 = v36;
          *(_QWORD *)(v38 + 8) = v37;
          *(_QWORD *)(a1 + 752) += 16LL;
        }
        v39 = CXvmPowerReferenceManager::AcquirePowerReference(v36, &v50);
        std::shared_ptr<CXvmPowerReference>::operator=(*a2 + 10, v39);
        if ( v51 )
        {
          std::_Ref_count_base::_Decref(v51);
        }
      }
      if ( !v37 )
      {
        goto LABEL_56;
      }
      v40 = (std::_Ref_count_base *)v37;
    }
    else
    {
      v41 = CXvmPowerReferenceManager::AcquirePowerReference(*(CXvmPowerReferenceManager **)v52[0], &v50);
      std::shared_ptr<CXvmPowerReference>::operator=(*a2 + 10, v41);
      v40 = v51;
      if ( !v51 )
      {
LABEL_56:
        _Mtx_unlock(v33);
        v19 = v42;
        goto LABEL_23;
      }
    }
    std::_Ref_count_base::_Decref(v40);
    goto LABEL_56;
  }
LABEL_23:
  PowerReferenceSubBlocker = CSleepStudyPowerReferenceManager::CreatePowerReferenceSubBlocker(
                               (__int64 *)(a1 + 408),
                               (__int64)v19,
                               (__int64)(*a2 + 12));
  if ( PowerReferenceSubBlocker < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      146LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
      (const char *)(unsigned int)PowerReferenceSubBlocker);
  }
  return a2;
}
