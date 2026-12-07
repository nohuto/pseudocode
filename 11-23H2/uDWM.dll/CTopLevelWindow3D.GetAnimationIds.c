/*
 * XREFs of ?GetAnimationIds@CTopLevelWindow3D@@AEAAJW4WindowAnimationType@1@PEAH1@Z
 * Callers:
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CTopLevelWindow3D::GetAnimationIds(__int64 a1, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // esi
  int v7; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx

  v4 = 0;
  if ( a2 > 10 )
  {
    v13 = a2 - 11;
    if ( !v13 )
    {
      *a3 = 99;
      goto LABEL_5;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( !v16 )
        {
          *a3 = 34;
          *a4 = 2;
          return v4;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          *a3 = 34;
          goto LABEL_5;
        }
        if ( v17 == 3 )
        {
          *a3 = 104;
          goto LABEL_5;
        }
        goto LABEL_25;
      }
    }
    goto LABEL_16;
  }
  if ( a2 == 10 )
  {
    *a3 = 98;
    goto LABEL_5;
  }
  v7 = a2 - 1;
  if ( v7 )
  {
    v9 = v7 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
          1u,
          (__int64)a3,
          a4);
        *a3 = 94;
        goto LABEL_14;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            *a3 = 101;
            goto LABEL_5;
          }
LABEL_25:
          v4 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0xBFu);
          return v4;
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
          1u,
          (__int64)a3,
          a4);
        *a3 = 95;
LABEL_14:
        *a4 = 1;
        return v4;
      }
    }
LABEL_16:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
      1u,
      (__int64)a3,
      a4);
    *a3 = 104;
    goto LABEL_14;
  }
  *a3 = 100;
LABEL_5:
  *a4 = 1;
  return v4;
}
