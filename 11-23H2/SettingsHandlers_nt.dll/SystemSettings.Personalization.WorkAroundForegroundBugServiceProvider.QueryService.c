/*
 * XREFs of ?QueryService@WorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@UICreatedProcess@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@UICreatedProcess@@@123@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider::QueryService(
        SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( *(_OWORD *)a2 == *(_OWORD *)&IID_ICreatedProcess )
  {
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider,ICreatedProcess>>(
             (__int64)this,
             a3,
             a4);
  }
  else
  {
    return 2147500033LL;
  }
}
