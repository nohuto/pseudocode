/*
 * XREFs of ?CompleteDisconnection@CApplicationChannel@DirectComposition@@MEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?ClearAnimationTimeList@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseShellResourceReference@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 *     ?SetRetrievingProcess@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAXPEAU_EPROCESS@@@Z
 *     ?UnmapUserModeView@CBatchSharedMemoryPool@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DirectComposition::CApplicationChannel::CompleteDisconnection(
        DirectComposition::CApplicationChannel *this,
        char a2)
{
  int v2; // esi
  __int64 v5; // rcx
  _QWORD *v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  DirectComposition::CAnimationBinding *v12; // rcx
  struct DirectComposition::CResourceMarshaler *v13; // r14
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  struct DirectComposition::CResourceMarshaler *v20; // rbx
  DirectComposition::CBatchSharedMemoryPool *i; // rbx
  DirectComposition::CEvent *v22; // rcx
  DirectComposition::CAnimationBinding *v23; // rbx
  int v24; // edx
  __int64 v25; // r8

  v2 = 0;
  if ( *((_QWORD *)this + 27) )
  {
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  }
  v5 = *((_QWORD *)this + 342);
  if ( v5 )
  {
    KeSetEvent(*(PRKEVENT *)(v5 + 8), 1, 0);
    v22 = (DirectComposition::CEvent *)*((_QWORD *)this + 342);
    if ( v22 )
    {
      DirectComposition::CEvent::`scalar deleting destructor'(v22);
    }
    *((_QWORD *)this + 342) = 0LL;
  }
  DirectComposition::CApplicationChannel::ReleaseResource(
    this,
    *((struct DirectComposition::CResourceMarshaler **)this + 343));
  *((_QWORD *)this + 343) = 0LL;
  v6 = (_QWORD *)((char *)this + 144);
  v7 = 0LL;
  while ( 1 )
  {
    v8 = *((_QWORD *)this + 17);
    v9 = v7;
    if ( v7 < v8 )
    {
      v10 = (_QWORD *)(*((_QWORD *)this + 14) + v7 * *((_QWORD *)this + 18));
      do
      {
        v6 = (_QWORD *)((char *)this + 144);
        if ( *v10 )
        {
          break;
        }
        ++v9;
        v10 = (_QWORD *)((char *)v10 + *((_QWORD *)this + 18));
      }
      while ( v9 < v8 );
    }
    if ( v9 >= v8 )
    {
      break;
    }
    _mm_lfence();
    v7 = v9 + 1;
    v11 = *(_QWORD *)(*v6 * v9 + *((_QWORD *)this + 14));
    if ( !v11 )
    {
      break;
    }
    (*(void (__fastcall **)(__int64, DirectComposition::CApplicationChannel *))(*(_QWORD *)v11 + 64LL))(v11, this);
  }
  if ( !a2 )
  {
    for ( i = (DirectComposition::CBatchSharedMemoryPool *)*((_QWORD *)this + 324);
          i != (DirectComposition::CApplicationChannel *)((char *)this + 2592);
          i = *(DirectComposition::CBatchSharedMemoryPool **)i )
    {
      DirectComposition::CBatchSharedMemoryPool::UnmapUserModeView(i);
    }
    DirectComposition::CBatchSharedMemoryPoolSet::SetRetrievingProcess(
      (DirectComposition::CApplicationChannel *)((char *)this + 2592),
      0LL);
    *((_BYTE *)this + 48) &= ~2u;
  }
  v12 = (DirectComposition::CAnimationBinding *)*((_QWORD *)this + 57);
  *((_DWORD *)this + 662) = 0;
  if ( v12 )
  {
    do
    {
      v23 = *(DirectComposition::CAnimationBinding **)v12;
      *(_QWORD *)v12 = 0LL;
      DirectComposition::CAnimationBinding::DetachAndDelete(v12, this);
      v12 = v23;
    }
    while ( v23 );
  }
  v13 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 54);
  if ( v13 )
  {
    do
    {
      v20 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)v13 + 1);
      DirectComposition::CApplicationChannel::ReleaseShellResourceReference(
        (DirectComposition::CConnection **)this,
        v13);
      (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, __int64))(*(_QWORD *)v13 + 72LL))(
        v13,
        1LL);
      v13 = v20;
    }
    while ( v20 );
  }
  DirectComposition::CApplicationChannel::ClearAnimationTimeList(this);
  v14 = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  while ( 1 )
  {
    v15 = *((_QWORD *)this + 17);
    if ( v14 >= v15 )
    {
      break;
    }
    v16 = (_QWORD *)(*((_QWORD *)this + 14) + v14 * *v6);
    while ( 1 )
    {
      v17 = v14++;
      if ( *v16 )
      {
        break;
      }
      v16 = (_QWORD *)((char *)v16 + *v6);
      if ( v14 >= v15 )
      {
        goto LABEL_24;
      }
    }
    _mm_lfence();
    v18 = *(_QWORD *)(*v6 * v17 + *((_QWORD *)this + 14));
    if ( !v18 )
    {
      break;
    }
    *(_DWORD *)(v18 + 16) &= 0xFFFFFFEE;
    *(_QWORD *)(v18 + 8) = 0LL;
    v19 = *(_QWORD *)(v18 + 40);
    if ( v19 )
    {
      do
      {
        v24 = *(_DWORD *)(v19 + 8);
        v25 = *(_QWORD *)(v19 + 32);
        if ( (v24 & 1) != 0 )
        {
          *(_DWORD *)(v19 + 8) = v24 & 0xFFFFFFFC | 2;
        }
        *(_QWORD *)v19 = 0LL;
        v19 = v25;
      }
      while ( v25 );
    }
  }
LABEL_24:
  LOBYTE(v2) = (unsigned int)(*((_DWORD *)this + 646) - 1) <= 1;
  *((_DWORD *)this + 646) = v2;
  *((_DWORD *)this + 6) = a2 != 0 ? 6 : 3;
}
