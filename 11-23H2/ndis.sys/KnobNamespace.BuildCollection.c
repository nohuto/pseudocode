/*
 * XREFs of ?BuildCollection@KnobNamespace@@AEAAJPEBUKnobDescriptor@@_K_NP6AEPEAX0AEA_K@ZP6AJ301@Z3@Z
 * Callers:
 *     ?AddKnobCollection@KnobNamespace@@QEAAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?ndisReinitializeHistograms@@YAJXZ
 * Callees:
 *     ??1?$unique_ptr@VKnobCollection@@U?$default_delete@VKnobCollection@@@wistd@@@wistd@@QEAA@XZ
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?CommitUpdatedKnobValues@KnobCollection@@QEAAX_N@Z
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 *     ?PrepareUpdatedKnobValues@KnobCollection@@QEAAXAEAUKnobTransaction@@@Z
 *     ?SetCurrentValue@KnobDescriptor@@QEBAX_K@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Si
 */

__int64 __fastcall KnobNamespace::BuildCollection(
        KnobNamespace *this,
        struct KnobDescriptor *a2,
        __int64 a3,
        unsigned __int8 (*a4)(void *, const struct KnobDescriptor *, unsigned __int64 *),
        unsigned __int8 (*a5)(void *, const struct KnobDescriptor *, unsigned __int64 *),
        int (*a6)(void *, const struct KnobDescriptor *, unsigned __int64))
{
  char v7; // r12
  struct KnobDescriptor *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r8
  struct KnobCollection *v13; // rax
  KnobCollection *v14; // rbx
  int v15; // eax
  int v16; // edi
  _LIST_ENTRY *v17; // rbx
  _LIST_ENTRY *Blink; // rdx
  char v20[8]; // [rsp+28h] [rbp-48h]
  HANDLE Handle[2]; // [rsp+40h] [rbp-30h] BYREF
  char v22; // [rsp+50h] [rbp-20h]
  KLockHolder v23; // [rsp+58h] [rbp-18h] BYREF
  struct KnobCollection *v24; // [rsp+C0h] [rbp+50h] BYREF
  char v25; // [rsp+C8h] [rbp+58h]

  v25 = (char)a4;
  v7 = (char)a4;
  if ( a3 )
  {
    v10 = a2;
    v11 = a3;
    do
    {
      KnobDescriptor::SetCurrentValue(v10, v10->DefaultValue);
      if ( *(_QWORD *)&WPP_RECORDER_INITIALIZED != v12 && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_Si(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          1u,
          0xAu,
          (LPGUID)&WPP_9c5dbb675d153c4950aa5c00a0b3ed9a_Traceguids,
          v10->Name,
          v10->DefaultValue);
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    v7 = v25;
  }
  v13 = KnobCollection::Create(this, a2, a3, a4, a6);
  v24 = v13;
  v14 = v13;
  if ( v13 )
  {
    v22 = 0;
    *(_OWORD *)Handle = 0LL;
    v15 = (**(__int64 (__fastcall ***)(struct KnobCollection *, __int64, HANDLE *))v13)(v13, 1LL, Handle);
    v23.m_State = Unlocked;
    v23.m_Lock = &this->m_lock;
    v16 = v15;
    v23.m_Region.m_Entered = 0;
    KLockHolder::AcquireExclusive(&v23);
    if ( v16 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v20 = v16;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0xBu,
          (LPGUID)&WPP_9c5dbb675d153c4950aa5c00a0b3ed9a_Traceguids,
          *(_QWORD *)v20);
      }
    }
    else
    {
      KnobCollection::PrepareUpdatedKnobValues(v14, (struct KnobTransaction *)Handle);
      KnobCollection::CommitUpdatedKnobValues(v14, 1);
    }
    if ( v7 )
    {
      v17 = (_LIST_ENTRY *)((char *)v14 + 8);
      Blink = this->m_collectionList.Blink;
      if ( Blink->Flink != &this->m_collectionList )
      {
        __fastfail(3u);
      }
      v17->Flink = &this->m_collectionList;
      v17->Blink = Blink;
      Blink->Flink = v17;
      this->m_collectionList.Blink = v17;
      v14 = 0LL;
    }
    KLockHolder::~KLockHolder(&v23);
    if ( Handle[1] )
    {
      ZwClose(Handle[1]);
    }
    if ( Handle[0] )
    {
      ZwClose(Handle[0]);
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'CbnK');
    }
    return 0LL;
  }
  else
  {
    wistd::unique_ptr<KnobCollection,wistd::default_delete<KnobCollection>>::~unique_ptr<KnobCollection,wistd::default_delete<KnobCollection>>((void **)&v24);
    return 3221225626LL;
  }
}
