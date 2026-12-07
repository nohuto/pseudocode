/*
 * XREFs of ?IsBackgroundAudioCapable@CApplication@@QEAAHXZ
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?SetNotificationData@@YAJAEBV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@PEAE_K@Z
 *     ?UpdateActiveMediaAppForSession@CApplicationManager@@QEAAXPEAVCApplication@@H@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 */

__int64 __fastcall CApplication::IsBackgroundAudioCapable(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  unsigned int v5; // esi
  __int64 *Next; // rax
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v4 = (_QWORD *)*((_QWORD *)this + 9);
  v5 = 0;
  v8 = v4;
  while ( v4 )
  {
    Next = ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext(v3, &v8);
    v3 = *Next;
    if ( !*(_DWORD *)(*Next + 416) && *(_DWORD *)(v3 + 432) )
    {
      v5 = 1;
      break;
    }
    v4 = v8;
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v5;
}
