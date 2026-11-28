/*
 * XREFs of ??1?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18003F168
 * Callers:
 *     ??_G?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B8D0 (--_G-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@S.c)
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::_AccessibleAudioControlSettingState_::_1_::dtor$1 @ 0x1802B3954 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--_AccessibleAudioCon_ea_1802B3954.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::~CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>(
        __int64 a1)
{
  CO_MTA_USAGE_COOKIE v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  char *v8; // rcx
  int result; // eax

  v2 = *(CO_MTA_USAGE_COOKIE *)(a1 + 216);
  if ( v2 )
  {
    CoDecrementMTAUsage(v2);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v3 = *(char **)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 160));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v4 = *(void **)(a1 + 64);
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, (*(_QWORD *)(a1 + 80) - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v5 = *(_QWORD ***)(a1 + 48);
  *v5[1] = 0LL;
  v6 = *v5;
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      std::_Deallocate<16,0>(v6, 0x18uLL);
      v6 = v7;
    }
    while ( v7 );
  }
  operator delete(*(void **)(a1 + 48));
  v8 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
