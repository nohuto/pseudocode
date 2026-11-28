/*
 * XREFs of ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001C07C
 * Callers:
 *     ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B44C (--1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18012CB00 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013F268 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F7524 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x1802F8AD4 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180300460 (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$1 @ 0x18034CFA0 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$6 @ 0x18036B135 (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertE_ea_18036B135.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$4 @ 0x18036B4AC (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories_::_1_::dtor$1 @ 0x18036B835 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistCategories_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$2 @ 0x18036B896 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$4 @ 0x18036B8A8 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$6 @ 0x18036B8BA (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$0 @ 0x18036C3D5 (_Microsoft--Diagnostics--EventTranscriptManager--SetAndCheckProviderGroupAndProducer_--_1_--dtor.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$2 @ 0x18036C414 (_Microsoft--Diagnostics--EventTranscriptManager--SetAndCheckProviderGroupAndProduce_ea_18036C414.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$5 @ 0x18036C471 (_Microsoft--Diagnostics--EventTranscriptManager--SetAndCheckProviderGroupAndProduce_ea_18036C471.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$7 @ 0x18036C4B0 (_Microsoft--Diagnostics--EventTranscriptManager--SetAndCheckProviderGroupAndProduce_ea_18036C4B0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata(
        Microsoft::Diagnostics::ViewingMetadata *this)
{
  unsigned __int64 v1; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  char *v16; // rcx
  char *v17; // r8
  char *v18; // rcx
  char *v19; // r8
  char *v20; // r8
  char *v21; // r8
  char *v22; // r8
  char *v23; // r8
  char *v24; // r8

  v1 = *((_QWORD *)this + 27);
  if ( v1 >= 8 )
  {
    v3 = (char *)*((_QWORD *)this + 24);
    v4 = 2 * v1 + 2;
    if ( v4 >= 0x1000 )
    {
      v17 = (char *)*((_QWORD *)v3 - 1);
      v4 += 39LL;
      v18 = (char *)(v3 - v17);
      if ( (unsigned __int64)(v18 - 8) > 0x1F )
        goto LABEL_37;
      v3 = v17;
    }
    operator delete(v3, v4);
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_WORD *)this + 96) = 0;
  *((_QWORD *)this + 27) = 7LL;
  v5 = *((_QWORD *)this + 23);
  if ( v5 >= 8 )
  {
    v6 = (char *)*((_QWORD *)this + 20);
    v4 = 2 * v5 + 2;
    if ( v4 >= 0x1000 )
    {
      v19 = (char *)*((_QWORD *)v6 - 1);
      v4 += 39LL;
      v18 = (char *)(v6 - v19);
      if ( (unsigned __int64)(v18 - 8) > 0x1F )
        goto LABEL_37;
      v6 = v19;
    }
    operator delete(v6, v4);
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 7LL;
  *((_WORD *)this + 80) = 0;
  v7 = *((_QWORD *)this + 19);
  if ( v7 >= 8 )
  {
    v8 = (char *)*((_QWORD *)this + 16);
    v4 = 2 * v7 + 2;
    if ( v4 >= 0x1000 )
    {
      v20 = (char *)*((_QWORD *)v8 - 1);
      v4 += 39LL;
      v18 = (char *)(v8 - v20);
      if ( (unsigned __int64)(v18 - 8) > 0x1F )
        goto LABEL_37;
      v8 = v20;
    }
    operator delete(v8, v4);
  }
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 7LL;
  *((_WORD *)this + 64) = 0;
  v9 = *((_QWORD *)this + 15);
  if ( v9 >= 8 )
  {
    v10 = (char *)*((_QWORD *)this + 12);
    v4 = 2 * v9 + 2;
    if ( v4 >= 0x1000 )
    {
      v21 = (char *)*((_QWORD *)v10 - 1);
      v4 += 39LL;
      v18 = (char *)(v10 - v21);
      if ( (unsigned __int64)(v18 - 8) > 0x1F )
        goto LABEL_37;
      v10 = v21;
    }
    operator delete(v10, v4);
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  v11 = *((_QWORD *)this + 11);
  if ( v11 >= 8 )
  {
    v12 = (char *)*((_QWORD *)this + 8);
    v4 = 2 * v11 + 2;
    if ( v4 >= 0x1000 )
    {
      v22 = (char *)*((_QWORD *)v12 - 1);
      v4 += 39LL;
      v18 = (char *)(v12 - v22);
      if ( (unsigned __int64)(v18 - 8) > 0x1F )
        goto LABEL_37;
      v12 = v22;
    }
    operator delete(v12, v4);
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  v13 = *((_QWORD *)this + 7);
  if ( v13 >= 8 )
  {
    v14 = (char *)*((_QWORD *)this + 4);
    v4 = 2 * v13 + 2;
    if ( v4 >= 0x1000 )
    {
      v23 = (char *)*((_QWORD *)v14 - 1);
      v4 += 39LL;
      v18 = (char *)(v14 - v23);
      if ( (unsigned __int64)(v18 - 8) > 0x1F )
        goto LABEL_37;
      v14 = v23;
    }
    operator delete(v14, v4);
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  v15 = *((_QWORD *)this + 3);
  if ( v15 >= 8 )
  {
    v16 = *(char **)this;
    v4 = 2 * v15 + 2;
    if ( v4 < 0x1000 )
    {
LABEL_21:
      operator delete(v16, v4);
      goto LABEL_22;
    }
    v24 = (char *)*((_QWORD *)v16 - 1);
    v4 += 39LL;
    v18 = (char *)(v16 - v24);
    if ( (unsigned __int64)(v18 - 8) <= 0x1F )
    {
      v16 = v24;
      goto LABEL_21;
    }
LABEL_37:
    _o__invalid_parameter_noinfo_noreturn(v18, v4);
    __debugbreak();
    JUMPOUT(0x18001C30ELL);
  }
LABEL_22:
  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
}
