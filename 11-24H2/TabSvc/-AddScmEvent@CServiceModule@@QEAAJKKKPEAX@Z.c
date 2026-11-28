/*
 * XREFs of ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x18000FB40
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800122A0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002F370 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002F3E0 (-s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z @ 0x180033840 (-StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z.c)
 * Callees:
 *     ?_CreateScmEvent@CServiceModule@@IEAAPEAUScmEvent@1@KKKPEAX@Z @ 0x1800281C4 (-_CreateScmEvent@CServiceModule@@IEAAPEAUScmEvent@1@KKKPEAX@Z.c)
 */

__int64 __fastcall CServiceModule::AddScmEvent(
        CServiceModule *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void *a5)
{
  _SLIST_ENTRY *ScmEvent; // rax

  ScmEvent = (_SLIST_ENTRY *)CServiceModule::_CreateScmEvent(this, a2, a3, a4, a5);
  if ( !ScmEvent )
    return 2147942414LL;
  InterlockedPushEntrySList((PSLIST_HEADER)this + 39, ScmEvent);
  SetEvent(*((HANDLE *)this + 19));
  return 0LL;
}
