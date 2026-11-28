/*
 * XREFs of ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801B8B08
 * Callers:
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x1801B50B8 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801B5388 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x1801B5550 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801B6130 (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801B6BE4 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801B7F84 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall CJsonSerializer::_ViewmodeToString(__int64 a1, int a2)
{
  const wchar_t *v2; // rcx
  int v3; // edx
  int v4; // edx
  int v5; // edx

  v2 = L"Horizontal";
  v3 = a2 - 1;
  if ( !v3 )
    return L"HorizontalLarge";
  v4 = v3 - 1;
  if ( !v4 )
    return L"VerticalNarrow";
  v5 = v4 - 1;
  if ( !v5 )
    return L"Vertical";
  if ( v5 == 1 )
    return L"VerticalLarge";
  return v2;
}
