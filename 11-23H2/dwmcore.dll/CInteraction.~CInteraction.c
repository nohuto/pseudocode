/*
 * XREFs of ??1CInteraction@@MEAA@XZ
 * Callers:
 *     ??_GCInteraction@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCVisual@@@@@@YAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 *     ??$SAFE_DELETE@VCInputSinkStruct@@@@YAXAEAPEAVCInputSinkStruct@@@Z
 *     ??1CInteractionProcessor@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?IsDefaultInteractionStateLocked@CInteraction@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0ppq_EventWriteTransfer
 *     memmove_0
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall CInteraction::~CInteraction(CInteraction *this)
{
  _DWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  CInteraction **v11; // rax

  *(_QWORD *)this = &CInteraction::`vftable'{for `CResource'};
  v2 = (_DWORD *)((char *)this + 1704);
  *((_QWORD *)this + 8) = &CInteraction::`vftable'{for `IInteractionResource'};
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McTemplateU0ppq_EventWriteTransfer((__int64)this, &INTERACTION_DESTROYED, this, this, *v2);
  }
  v3 = *((_QWORD *)this + 216);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
    v10 = *((_QWORD *)this + 216);
    if ( v10 )
    {
      *((_QWORD *)this + 216) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  AcquireSRWLockExclusive(&CInteraction::s_InteractionHandleTableLock);
  memset_0((char *)lpMem + (unsigned int)(Size * *v2), 0, (unsigned int)Size);
  *v2 = 0;
  ReleaseSRWLockExclusive(&CInteraction::s_InteractionHandleTableLock);
  ReleaseInterface<CWeakReference<CVisual>>((__int64 *)this + 14);
  SAFE_DELETE<CInputSinkStruct>((CInputSinkStruct **)this + 13);
  if ( (*((_BYTE *)this + 193) & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)&CCommonRegistryData::m_cForceDisableInteractionOutputPrediction);
  }
  if ( CInteraction::IsDefaultInteractionStateLocked(this) )
  {
    v4 = (unsigned int)dword_1803E6368;
    v5 = 0LL;
    if ( dword_1803E6368 > 0 )
    {
      v11 = (CInteraction **)CInteraction::s_DefaultStateLockedInteractions;
      while ( *v11 != this )
      {
        v5 = (unsigned int)(v5 + 1);
        ++v11;
        if ( (int)v5 >= dword_1803E6368 )
        {
          goto LABEL_7;
        }
      }
      if ( (int)v5 >= 0 && (int)v5 + 1 <= dword_1803E6368 )
      {
        if ( (_DWORD)v5 + 1 != dword_1803E6368 )
        {
          memmove_0(
            (char *)CInteraction::s_DefaultStateLockedInteractions + 8 * (int)v5,
            (char *)CInteraction::s_DefaultStateLockedInteractions + 8 * (int)v5 + 8,
            8LL * (dword_1803E6368 - (int)v5 - 1));
          LODWORD(v4) = dword_1803E6368;
        }
        v4 = (unsigned int)(v4 - 1);
        dword_1803E6368 = v4;
      }
    }
  }
LABEL_7:
  if ( *((_QWORD *)this + 27) || *((_QWORD *)this + 30) || *((_QWORD *)this + 29) || *((_QWORD *)this + 28) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v6 = *((_QWORD *)this + 216);
  if ( v6 )
  {
    *((_QWORD *)this + 216) = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 16LL))(v6, v4, v5);
  }
  CInteractionProcessor::~CInteractionProcessor((CInteraction *)((char *)this + 352));
  v7 = *((_QWORD *)this + 35);
  if ( v7 )
  {
    *((_QWORD *)this + 35) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v7 + 8) + 16LL))(v7 + 8);
  }
  v8 = *((_QWORD *)this + 34);
  if ( v8 )
  {
    *((_QWORD *)this + 34) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *((_QWORD *)this + 25);
  if ( v9 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CResource::~CResource(this);
}
