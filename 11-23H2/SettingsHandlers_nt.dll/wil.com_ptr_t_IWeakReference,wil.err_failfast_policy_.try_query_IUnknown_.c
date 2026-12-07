/*
 * XREFs of ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_failfast_policy@wil@@@1@XZ
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1
 * Callees:
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IUnknown>(
        struct IWeakReference **a1,
        struct _GUID *a2)
{
  struct IWeakReference *v3; // rcx

  v3 = *a1;
  *(_QWORD *)&a2->Data1 = 0LL;
  wil::details::weak_query_policy::query(v3, a2, (void **)a2);
  return a2;
}
