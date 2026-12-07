/*
 * XREFs of ?SetChosenLayoutType@ContentManagementService@ContentManagement@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetChosenLayoutType@Settings@TargetedContentLayoutHelpers@CreativeFramework@@YAJPEAUHSTRING__@@0@Z
 */

__int64 __fastcall ContentManagement::ContentManagementService::SetChosenLayoutType(
        ContentManagement::ContentManagementService *this,
        CreativeFramework::TargetedContentLayoutHelpers::Settings *a2,
        wchar_t *a3,
        HSTRING a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CreativeFramework::TargetedContentLayoutHelpers::Settings::SetChosenLayoutType(a2, a3, (HSTRING)a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    613LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
