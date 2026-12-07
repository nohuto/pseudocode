/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAccess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(int a1, __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  const wchar_t *v12; // rdx
  __int64 v13; // rax

  v4 = 0;
  if ( !a1 )
  {
    v12 = L"narrator";
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aNarrator[v13] );
    goto LABEL_33;
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    v12 = L"magnifierpane";
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aMagnifierpane[v13] );
    goto LABEL_33;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v12 = L"osk";
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aOsk[v13] );
    goto LABEL_33;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v12 = L"colorfiltering";
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aColorfiltering_2[v13] );
    goto LABEL_33;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v12 = L"cursorindicator";
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aCursorindicato_0[v13] );
    goto LABEL_33;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v12 = L"speechreco";
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aSpeechreco[v13] );
    goto LABEL_33;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v12 = L"livecaptions";
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aLivecaptions[v13] );
    goto LABEL_33;
  }
  if ( v11 == 1 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAccess>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VoiceAccess>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v12 = L"voiceaccess";
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aVoiceaccess[v13] );
LABEL_33:
    ATL::CSimpleStringT<unsigned short,0>::SetString(a2, v12, v13);
    return v4;
  }
  return (unsigned int)-2147024809;
}
