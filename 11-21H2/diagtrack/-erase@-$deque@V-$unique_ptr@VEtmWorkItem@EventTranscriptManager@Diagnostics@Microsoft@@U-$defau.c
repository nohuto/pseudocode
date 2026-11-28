/*
 * XREFs of ?erase@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180108D24
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180108530 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?pop_back@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180050230 (-pop_back@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$de.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180136AAC (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18013AFB0 (--$move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWorkItem@Event.c)
 *     ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@V10@00@Z @ 0x1802B50B8 (--$move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWorkI.c)
 */

_QWORD *__fastcall std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase(
        __int64 ***a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // r10
  __int64 v5; // rbx
  __int64 **v8; // rcx
  __int64 v9; // r8
  __int64 **v10; // rdx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r15
  __int64 v13; // r14
  unsigned __int64 v14; // r9
  __int64 **v15; // rcx
  __int64 **v16; // rax
  __int64 v17; // rdx
  __int128 v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h]
  __int128 v21; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-38h]
  __int128 v23; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-20h]
  _BYTE v25[24]; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v5 = 0LL;
  if ( a1 )
    v8 = *a1;
  else
    v8 = 0LL;
  v9 = *(_QWORD *)(a4 + 16);
  if ( a1 )
    v10 = *a1;
  else
    v10 = 0LL;
  v11 = (unsigned __int64)a1[3];
  v12 = v4 - v11;
  v13 = v9 - v4;
  if ( v9 == v4 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v8 )
    {
      if ( *v8 )
        v5 = **v8;
      *a2 = v5;
    }
    a2[2] = v4;
  }
  else
  {
    v14 = (unsigned __int64)a1[4] + v11;
    if ( v12 >= v14 - v9 )
    {
      v23 = 0LL;
      if ( v8 && *v8 )
        *(_QWORD *)&v23 = **v8;
      v21 = (unsigned __int64)*a1;
      v24 = v4;
      v22 = v14;
      v19 = 0LL;
      if ( v10 && *v10 )
        *(_QWORD *)&v19 = **v10;
      v20 = v9;
      ((void (__fastcall *)(_BYTE *, __int128 *, __int128 *, __int128 *))std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>>)(
        v25,
        &v19,
        &v21,
        &v23);
      do
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_back(a1);
        --v13;
      }
      while ( v13 );
    }
    else
    {
      v19 = 0LL;
      if ( v10 && *v10 )
        *(_QWORD *)&v19 = **v10;
      v20 = v9;
      v21 = 0LL;
      if ( v8 && *v8 )
        *(_QWORD *)&v21 = **v8;
      v23 = (unsigned __int64)*a1;
      v22 = v4;
      v24 = v11;
      ((void (__fastcall *)(_BYTE *, __int128 *, __int128 *, __int128 *))std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>>)(
        v25,
        &v23,
        &v21,
        &v19);
      do
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_front(a1);
        --v13;
      }
      while ( v13 );
    }
    v15 = *a1;
    v16 = 0LL;
    if ( *a1 )
    {
      if ( *v15 )
        v16 = (__int64 **)**v15;
      else
        v16 = 0LL;
    }
    v17 = (__int64)a1[3] + v12;
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v16 )
    {
      if ( *v16 )
        v5 = **v16;
      *a2 = v5;
    }
    a2[2] = v17;
  }
  return a2;
}
