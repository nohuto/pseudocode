/*
 * XREFs of ?ProcessPowerEvents@FxIoQueue@@AEAAEPEAE@Z
 * Callers:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?Invoke@FxIoQueueIoResume@@QEAAXPEAUWDFQUEUE__@@PEAUWDFREQUEST__@@@Z
 *     ?Invoke@FxIoQueueIoStop@@QEAAXPEAUWDFQUEUE__@@PEAUWDFREQUEST__@@K@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?ProcessAcknowledgedRequests@FxIoQueue@@QEAAXPEAVFxRequest@@PEAE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

char __fastcall FxIoQueue::ProcessPowerEvents(
        FxIoQueue *this,
        unsigned __int8 *PreviousIrql,
        unsigned __int8 a3,
        _LIST_ENTRY *a4)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  FxIoQueuePowerState *p_m_PowerState; // r14
  FxIoQueuePowerState m_PowerState; // ecx
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  _LIST_ENTRY *p_m_DriverOwned; // r14
  unsigned __int8 v14; // al
  __int32 v15; // ecx
  __int32 v16; // ecx
  __int32 v17; // ecx
  _LIST_ENTRY *v18; // rcx
  _LIST_ENTRY *v19; // rax
  _LIST_ENTRY *v20; // rdx
  _LIST_ENTRY *v21; // rdx
  _LIST_ENTRY *v22; // r14
  FxIoQueue *j; // rcx
  unsigned int v24; // r15d
  unsigned int v25; // edx
  KIRQL v26; // dl
  unsigned __int8 v27; // r8
  WDFREQUEST__ *v28; // r8
  WDFQUEUE__ *v29; // rdx
  __int64 v30; // r8
  unsigned __int8 v31; // r8
  _LIST_ENTRY *v32; // rcx
  _LIST_ENTRY *v33; // rax
  _LIST_ENTRY *v34; // rcx
  _LIST_ENTRY *p_acknowledgedList; // rdx
  char v36; // r14
  unsigned __int8 v37; // cl
  unsigned __int8 FxVerboseOn; // al
  unsigned __int16 v39; // r9
  int v40; // ecx
  unsigned __int8 v41; // al
  _LIST_ENTRY *p_m_PowerNotify; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v44; // rcx
  FxTagTracker *v45; // rcx
  FxVerifierLock *v46; // rcx
  unsigned __int16 v47; // r9
  unsigned __int64 v48; // rdx
  void *v49; // rdx
  const void *v50; // rcx
  _LIST_ENTRY *v51; // rdx
  _LIST_ENTRY *Blink; // rdx
  FxIoQueueIoStop m_IoStop; // xmm0
  FxIoQueue *i; // rcx
  unsigned int v55; // r15d
  void *v56; // rdx
  const void *v57; // rcx
  unsigned __int8 v58; // r8
  unsigned __int8 v59; // r8
  WDFREQUEST__ *v60; // r8
  WDFQUEUE__ *v61; // rdx
  unsigned __int16 m_ObjectSize; // ax
  const void *v63; // rbx
  _LIST_ENTRY *v64; // rdx
  _LIST_ENTRY *v65; // rdx
  void *v66; // rdx
  const void *v67; // rcx
  unsigned __int8 v68; // r8
  WDFREQUEST__ *v69; // r8
  WDFQUEUE__ *v70; // rdx
  unsigned __int64 v71; // rcx
  unsigned __int16 v72; // ax
  const void *v73; // rbx
  _LIST_ENTRY *v74; // rdx
  _LIST_ENTRY *v75; // rax
  _LIST_ENTRY *v76; // rax
  _LIST_ENTRY *v77; // rax
  unsigned __int16 v78; // r9
  const void *v79; // rcx
  unsigned __int16 v80; // ax
  const void *v81; // rbx
  unsigned int RefCount[2]; // [rsp+28h] [rbp-38h]
  void *_a2; // [rsp+30h] [rbp-30h]
  _LIST_ENTRY acknowledgedList; // [rsp+40h] [rbp-20h] BYREF
  FxIoQueueIoResume resumeCallback; // [rsp+50h] [rbp-10h] BYREF

  m_Globals = this->m_Globals;
  p_m_PowerState = &this->m_PowerState;
  m_PowerState = this->m_PowerState;
  if ( m_PowerState <= FxIoQueuePowerPurgeNotifyingDriver )
  {
    if ( m_PowerState == FxIoQueuePowerPurgeNotifyingDriver )
    {
      p_m_PowerNotify = &this->m_PowerNotify;
      Flink = this->m_PowerNotify.Flink;
      if ( Flink == &this->m_PowerNotify )
      {
        *p_m_PowerState = FxIoQueuePowerPurgeDriverNotified;
        return 1;
      }
      if ( Flink->Blink == p_m_PowerNotify )
      {
        v51 = Flink->Flink;
        if ( Flink->Flink->Blink == Flink )
        {
          p_m_PowerNotify->Flink = v51;
          v51->Blink = p_m_PowerNotify;
          Blink = this->m_PowerDriverNotified.Blink;
          if ( Blink->Flink == &this->m_PowerDriverNotified )
          {
            Flink->Flink = &this->m_PowerDriverNotified;
            v22 = Flink - 19;
            Flink->Blink = Blink;
            Blink->Flink = Flink;
            this->m_PowerDriverNotified.Blink = Flink;
            m_IoStop = this->m_IoStop;
            BYTE1(Flink[3].Flink) = 0;
            resumeCallback = (FxIoQueueIoResume)m_IoStop;
            if ( !_mm_srli_si128((__m128i)m_IoStop, 8).m128i_u64[0] || HIBYTE(v22[13].Flink) )
            {
              return 1;
            }
            for ( i = (FxIoQueue *)this->m_DriverCancelable.m_Queue.Flink;
                  i != (FxIoQueue *)&this->m_DriverCancelable;
                  i = (FxIoQueue *)i->FxNonPagedObject::FxObject::__vftable )
            {
              if ( i[-1].m_IoPkgListNode.m_ListEntry.Blink == (_LIST_ENTRY *)&v22[7].Blink )
              {
                v55 = 268435458;
                goto LABEL_92;
              }
            }
            v55 = 2;
LABEL_92:
            if ( m_Globals->FxVerboseOn )
            {
              if ( WORD1(v22->Blink) )
              {
                v56 = (void *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
              }
              else
              {
                v56 = 0LL;
              }
              _a2 = v56;
              v57 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !this->m_ObjectSize )
              {
                v57 = 0LL;
              }
              WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x5Bu, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v57, _a2);
            }
            FxObject::AddRef(
              (FxObject *)v22,
              (void *)0x646C6F48,
              5361,
              "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
            FxNonPagedObject::Unlock(this, *PreviousIrql, v58);
            if ( m_Globals->FxVerifierOn )
            {
              FxRequestBase::SetVerifierFlags((FxRequestBase *)v22, 512, v59);
            }
            if ( WORD1(v22->Blink) )
            {
              v60 = (WDFREQUEST__ *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            else
            {
              v60 = 0LL;
            }
            v61 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !this->m_ObjectSize )
            {
              v61 = 0LL;
            }
            FxIoQueueIoStop::Invoke((FxIoQueueIoStop *)&resumeCallback, v61, v60, v55);
            v30 = 5371LL;
            goto LABEL_36;
          }
        }
      }
      goto LABEL_66;
    }
    v15 = m_PowerState - 3;
    if ( !v15 )
    {
      if ( this->m_Dispatching == 1 )
      {
        KeSetEvent(&this->m_PowerIdle.m_Event, 0, 0);
      }
      return 0;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      *p_m_PowerState = FxIoQueuePowerStoppingNotifyingDriver;
      p_m_DriverOwned = &this->m_DriverOwned;
      FxVerboseOn = m_Globals->FxVerboseOn;
      if ( p_m_DriverOwned->Flink == p_m_DriverOwned )
      {
        if ( !FxVerboseOn )
        {
          return 1;
        }
        v39 = 87;
        goto LABEL_137;
      }
      if ( FxVerboseOn )
      {
        v47 = 86;
LABEL_132:
        v71 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !this->m_ObjectSize )
        {
          v71 = 0LL;
        }
        *(_QWORD *)RefCount = v71;
LABEL_135:
        WPP_IFR_SF_q(m_Globals, 5u, 0xDu, v47, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, *(const void **)RefCount);
      }
LABEL_60:
      v44 = p_m_DriverOwned->Flink;
      this->m_PowerNotify.Blink = this->m_DriverOwned.Blink;
      this->m_PowerNotify.Flink = v44;
      v44->Blink = &this->m_PowerNotify;
      this->m_PowerNotify.Blink->Flink = &this->m_PowerNotify;
      p_m_DriverOwned->Blink = p_m_DriverOwned;
      p_m_DriverOwned->Flink = p_m_DriverOwned;
      return 1;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v18 = &this->m_PowerNotify;
      v19 = this->m_PowerNotify.Flink;
      if ( v19 == &this->m_PowerNotify )
      {
        *p_m_PowerState = FxIoQueuePowerStoppingDriverNotified;
        return 1;
      }
      if ( v19->Blink == v18 )
      {
        v20 = v19->Flink;
        if ( v19->Flink->Blink == v19 )
        {
          v18->Flink = v20;
          v20->Blink = v18;
          v21 = this->m_PowerDriverNotified.Blink;
          if ( v21->Flink == &this->m_PowerDriverNotified )
          {
            v19->Flink = &this->m_PowerDriverNotified;
            v22 = v19 - 19;
            v19->Blink = v21;
            v21->Flink = v19;
            this->m_PowerDriverNotified.Blink = v19;
            resumeCallback = (FxIoQueueIoResume)this->m_IoStop;
            if ( !this->m_IoStop.Method || HIBYTE(v22[13].Flink) )
            {
              return 1;
            }
            for ( j = (FxIoQueue *)this->m_DriverCancelable.m_Queue.Flink;
                  ;
                  j = (FxIoQueue *)j->FxNonPagedObject::FxObject::__vftable )
            {
              if ( j == (FxIoQueue *)&this->m_DriverCancelable )
              {
                v24 = 1;
                goto LABEL_25;
              }
              if ( j[-1].m_IoPkgListNode.m_ListEntry.Blink == (_LIST_ENTRY *)&v22[7].Blink )
              {
                break;
              }
            }
            v24 = 268435457;
LABEL_25:
            if ( m_Globals->FxVerboseOn )
            {
              if ( WORD1(v22->Blink) )
              {
                v49 = (void *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
              }
              else
              {
                v49 = 0LL;
              }
              _a2 = v49;
              v50 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !this->m_ObjectSize )
              {
                v50 = 0LL;
              }
              WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x5Au, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v50, _a2);
            }
            v25 = _InterlockedIncrement((volatile signed __int32 *)&v22->Blink + 1);
            if ( SLOBYTE(v22[1].Blink) < 0 )
            {
              v45 = (FxTagTracker *)v22[-3].Flink;
              if ( v45 )
              {
                FxTagTracker::UpdateTagHistory(
                  v45,
                  (void *)0x646C6F48,
                  5279,
                  "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
                  TagAddRef,
                  v25);
              }
            }
            v26 = *PreviousIrql;
            if ( SLOBYTE(this->m_ObjectFlags) < 0
              && (v46 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
            {
              FxVerifierLock::Unlock(v46, v26, a3);
            }
            else
            {
              KeReleaseSpinLock(&this->m_NPLock.m_Lock, v26);
            }
            if ( m_Globals->FxVerifierOn )
            {
              FxRequestBase::SetVerifierFlags((FxRequestBase *)v22, 512, v27);
            }
            if ( WORD1(v22->Blink) )
            {
              v28 = (WDFREQUEST__ *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            else
            {
              v28 = 0LL;
            }
            v29 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !this->m_ObjectSize )
            {
              v29 = 0LL;
            }
            FxIoQueueIoStop::Invoke((FxIoQueueIoStop *)&resumeCallback, v29, v28, v24);
            v30 = 5289LL;
            goto LABEL_36;
          }
        }
      }
      goto LABEL_66;
    }
    v40 = v17 - 1;
    if ( v40 )
    {
      if ( v40 != 1 )
      {
        return 0;
      }
      *p_m_PowerState = FxIoQueuePowerPurgeNotifyingDriver;
      p_m_DriverOwned = &this->m_DriverOwned;
      v41 = m_Globals->FxVerboseOn;
      if ( p_m_DriverOwned->Flink == p_m_DriverOwned )
      {
        if ( !v41 )
        {
          return 1;
        }
        v39 = 89;
        goto LABEL_137;
      }
      if ( v41 )
      {
        v47 = 88;
        v48 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !this->m_ObjectSize )
        {
          v48 = 0LL;
        }
        *(_QWORD *)RefCount = v48;
        goto LABEL_135;
      }
      goto LABEL_60;
    }
  }
  else
  {
    v9 = m_PowerState - 9;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            if ( m_Globals->FxVerboseOn )
            {
              m_ObjectSize = this->m_ObjectSize;
              v63 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !m_ObjectSize )
              {
                v63 = 0LL;
              }
              WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x64u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v63);
            }
            *p_m_PowerState = FxIoQueuePowerOn;
          }
          return 0;
        }
        v32 = &this->m_PowerNotify;
        v33 = this->m_PowerNotify.Flink;
        if ( v33 == &this->m_PowerNotify )
        {
          *p_m_PowerState = FxIoQueuePowerRestartingDriverNotified;
          return 1;
        }
        if ( v33->Blink == v32 )
        {
          v64 = v33->Flink;
          if ( v33->Flink->Blink == v33 )
          {
            v32->Flink = v64;
            v64->Blink = v32;
            v65 = this->m_DriverOwned.Blink;
            if ( v65->Flink == &this->m_DriverOwned )
            {
              v33->Flink = &this->m_DriverOwned;
              v22 = v33 - 19;
              v33->Blink = v65;
              v65->Flink = v33;
              this->m_DriverOwned.Blink = v33;
              resumeCallback = this->m_IoResume;
              if ( this->m_IoResume.Method && !HIBYTE(v22[13].Flink) )
              {
                if ( m_Globals->FxVerboseOn )
                {
                  if ( WORD1(v22->Blink) )
                  {
                    v66 = (void *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
                  }
                  else
                  {
                    v66 = 0LL;
                  }
                  _a2 = v66;
                  v67 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
                  if ( !this->m_ObjectSize )
                  {
                    v67 = 0LL;
                  }
                  WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x62u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v67, _a2);
                }
                FxObject::AddRef(
                  (FxObject *)v22,
                  (void *)0x646C6F48,
                  5602,
                  "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                FxNonPagedObject::Unlock(this, *PreviousIrql, v68);
                if ( WORD1(v22->Blink) )
                {
                  v69 = (WDFREQUEST__ *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
                }
                else
                {
                  v69 = 0LL;
                }
                v70 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
                if ( !this->m_ObjectSize )
                {
                  v70 = 0LL;
                }
                FxIoQueueIoResume::Invoke(&resumeCallback, v70, v69);
                v30 = 5608LL;
LABEL_36:
                ((void (__fastcall *)(_LIST_ENTRY *, __int64, __int64, const char *))v22->Flink[1].Flink)(
                  v22,
                  1684827976LL,
                  v30,
                  "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                FxNonPagedObject::Lock(this, PreviousIrql, v31);
                return 1;
              }
              if ( !m_Globals->FxVerboseOn )
              {
                return 1;
              }
              v39 = 99;
LABEL_137:
              v72 = this->m_ObjectSize;
              v73 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !v72 )
              {
                v73 = 0LL;
              }
              WPP_IFR_SF_q(m_Globals, 5u, 0xDu, v39, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v73);
              return 1;
            }
          }
        }
LABEL_66:
        __fastfail(3u);
      }
      *p_m_PowerState = FxIoQueuePowerRestartingNotifyingDriver;
      p_m_DriverOwned = &this->m_DriverOwned;
      v14 = m_Globals->FxVerboseOn;
      if ( p_m_DriverOwned->Flink == p_m_DriverOwned )
      {
        if ( !v14 )
        {
          return 1;
        }
        v39 = 97;
        goto LABEL_137;
      }
      if ( v14 )
      {
        v47 = 96;
        goto LABEL_132;
      }
      goto LABEL_60;
    }
  }
  v34 = this->m_PowerDriverNotified.Flink;
  acknowledgedList.Blink = &acknowledgedList;
  p_acknowledgedList = &acknowledgedList;
  acknowledgedList.Flink = &acknowledgedList;
  v36 = 0;
  if ( v34 != &this->m_PowerDriverNotified )
  {
    while ( 1 )
    {
      v74 = v34->Flink;
      if ( (unsigned __int8)(BYTE1(v34[3].Flink) - 1) <= 1u )
      {
        if ( v74->Blink != v34 )
        {
          goto LABEL_66;
        }
        v75 = v34->Blink;
        if ( v75->Flink != v34 )
        {
          goto LABEL_66;
        }
        v75->Flink = v74;
        v74->Blink = v75;
        v76 = acknowledgedList.Blink;
        if ( acknowledgedList.Blink->Flink != &acknowledgedList )
        {
          goto LABEL_66;
        }
        v34->Blink = acknowledgedList.Blink;
        a4 = &acknowledgedList;
        v34->Flink = &acknowledgedList;
        v76->Flink = v34;
        acknowledgedList.Blink = v34;
      }
      v34 = v74;
      if ( v74 == &this->m_PowerDriverNotified )
      {
        goto LABEL_146;
      }
    }
  }
  while ( p_acknowledgedList != &acknowledgedList )
  {
    if ( p_acknowledgedList->Blink != &acknowledgedList )
    {
      goto LABEL_66;
    }
    v77 = p_acknowledgedList->Flink;
    if ( p_acknowledgedList->Flink->Blink != p_acknowledgedList )
    {
      goto LABEL_66;
    }
    acknowledgedList.Flink = p_acknowledgedList->Flink;
    v77->Blink = &acknowledgedList;
    FxIoQueue::ProcessAcknowledgedRequests(
      this,
      (FxRequest *)&p_acknowledgedList[-19],
      PreviousIrql,
      (unsigned __int16)a4);
    v36 = 1;
LABEL_146:
    p_acknowledgedList = acknowledgedList.Flink;
  }
  if ( this->m_PowerDriverNotified.Flink == &this->m_PowerDriverNotified )
  {
    if ( this->m_TwoPhaseCompletions )
    {
      if ( m_Globals->FxVerboseOn )
      {
        v78 = 93;
LABEL_159:
        v80 = this->m_ObjectSize;
        v81 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !v80 )
        {
          v81 = 0LL;
        }
        WPP_IFR_SF_q(m_Globals, 5u, 0xDu, v78, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v81);
      }
    }
    else
    {
      v37 = m_Globals->FxVerboseOn;
      if ( this->m_Dispatching == 1 )
      {
        if ( v37 )
        {
          v79 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !this->m_ObjectSize )
          {
            v79 = 0LL;
          }
          WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x5Eu, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v79);
        }
        this->m_PowerState = FxIoQueuePowerOff;
        KeSetEvent(&this->m_PowerIdle.m_Event, 0, 0);
        return 1;
      }
      if ( v37 )
      {
        v78 = 95;
        goto LABEL_159;
      }
    }
  }
  else if ( m_Globals->FxVerboseOn )
  {
    v78 = 92;
    goto LABEL_159;
  }
  return v36;
}
