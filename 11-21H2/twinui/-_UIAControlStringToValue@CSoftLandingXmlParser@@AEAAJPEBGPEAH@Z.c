/*
 * XREFs of ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x1803C367C
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1800ED430 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CSoftLandingXmlParser::_UIAControlStringToValue(
        CSoftLandingXmlParser *this,
        const WCHAR *a2,
        int *a3)
{
  __m128i *v5; // rbx
  __m128i v7; // [rsp+30h] [rbp-D0h]
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp-B8h]
  int v10; // [rsp+50h] [rbp-B0h]
  const wchar_t *v11; // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+60h] [rbp-A0h]
  const wchar_t *v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  const wchar_t *v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+80h] [rbp-80h]
  const wchar_t *v17; // [rsp+88h] [rbp-78h]
  int v18; // [rsp+90h] [rbp-70h]
  const wchar_t *v19; // [rsp+98h] [rbp-68h]
  int v20; // [rsp+A0h] [rbp-60h]
  const wchar_t *v21; // [rsp+A8h] [rbp-58h]
  int v22; // [rsp+B0h] [rbp-50h]
  const wchar_t *v23; // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+C0h] [rbp-40h]
  const wchar_t *v25; // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+D0h] [rbp-30h]
  const wchar_t *v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+E0h] [rbp-20h]
  const wchar_t *v29; // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+F0h] [rbp-10h]
  const wchar_t *v31; // [rsp+F8h] [rbp-8h]
  int v32; // [rsp+100h] [rbp+0h]
  const wchar_t *v33; // [rsp+108h] [rbp+8h]
  int v34; // [rsp+110h] [rbp+10h]
  const unsigned __int16 *v35; // [rsp+118h] [rbp+18h]
  int v36; // [rsp+120h] [rbp+20h]
  const wchar_t *v37; // [rsp+128h] [rbp+28h]
  int v38; // [rsp+130h] [rbp+30h]
  const wchar_t *v39; // [rsp+138h] [rbp+38h]
  int v40; // [rsp+140h] [rbp+40h]
  const wchar_t *v41; // [rsp+148h] [rbp+48h]
  int v42; // [rsp+150h] [rbp+50h]
  const wchar_t *v43; // [rsp+158h] [rbp+58h]
  int v44; // [rsp+160h] [rbp+60h]
  const wchar_t *v45; // [rsp+168h] [rbp+68h]
  int v46; // [rsp+170h] [rbp+70h]
  const wchar_t *v47; // [rsp+178h] [rbp+78h]
  int v48; // [rsp+180h] [rbp+80h]
  const wchar_t *v49; // [rsp+188h] [rbp+88h]
  int v50; // [rsp+190h] [rbp+90h]
  const wchar_t *v51; // [rsp+198h] [rbp+98h]
  int v52; // [rsp+1A0h] [rbp+A0h]
  const wchar_t *v53; // [rsp+1A8h] [rbp+A8h]
  int v54; // [rsp+1B0h] [rbp+B0h]
  const wchar_t *v55; // [rsp+1B8h] [rbp+B8h]
  int v56; // [rsp+1C0h] [rbp+C0h]
  const wchar_t *v57; // [rsp+1C8h] [rbp+C8h]
  int v58; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v59; // [rsp+1D8h] [rbp+D8h]
  int v60; // [rsp+1E0h] [rbp+E0h]
  const wchar_t *v61; // [rsp+1E8h] [rbp+E8h]
  int v62; // [rsp+1F0h] [rbp+F0h]
  const wchar_t *v63; // [rsp+1F8h] [rbp+F8h]
  int v64; // [rsp+200h] [rbp+100h]
  const wchar_t *v65; // [rsp+208h] [rbp+108h]
  int v66; // [rsp+210h] [rbp+110h]
  const wchar_t *v67; // [rsp+218h] [rbp+118h]
  int v68; // [rsp+220h] [rbp+120h]
  const wchar_t *v69; // [rsp+228h] [rbp+128h]
  int v70; // [rsp+230h] [rbp+130h]
  const wchar_t *v71; // [rsp+238h] [rbp+138h]
  int v72; // [rsp+240h] [rbp+140h]
  const wchar_t *v73; // [rsp+248h] [rbp+148h]
  int v74; // [rsp+250h] [rbp+150h]
  const wchar_t *v75; // [rsp+258h] [rbp+158h]
  int v76; // [rsp+260h] [rbp+160h]
  const wchar_t *v77; // [rsp+268h] [rbp+168h]
  int v78; // [rsp+270h] [rbp+170h]
  const wchar_t *v79; // [rsp+278h] [rbp+178h]
  int v80; // [rsp+280h] [rbp+180h]
  const wchar_t *v81; // [rsp+288h] [rbp+188h]
  int v82; // [rsp+290h] [rbp+190h]
  const wchar_t *v83; // [rsp+298h] [rbp+198h]
  int v84; // [rsp+2A0h] [rbp+1A0h]
  const wchar_t *v85; // [rsp+2A8h] [rbp+1A8h]
  __int64 v86; // [rsp+2B0h] [rbp+1B0h] BYREF

  v8 = 50000;
  v9 = L"Button";
  v10 = 50001;
  v11 = L"Calendar";
  v12 = 50002;
  v13 = L"CheckBox";
  v15 = L"ComboBox";
  v17 = L"Custom";
  v19 = L"DataGrid";
  v21 = L"DataItem";
  v23 = L"Document";
  v25 = L"Edit";
  v27 = L"Group";
  v29 = L"Header";
  v31 = L"HeaderItem";
  v33 = L"Hyperlink";
  v35 = L"Image";
  v37 = L"List";
  v39 = L"ListItem";
  v41 = L"Menu";
  v43 = L"MenuBar";
  v45 = L"MenuItem";
  v47 = L"Pane";
  v49 = L"ProgressBar";
  v51 = L"RadioButton";
  v53 = L"ScrollBar";
  v55 = L"Separator";
  v57 = L"Slider";
  v59 = L"Spinner";
  v14 = 50003;
  v16 = 50025;
  v18 = 50028;
  v20 = 50029;
  v22 = 50030;
  v24 = 50004;
  v26 = 50026;
  v28 = 50034;
  v30 = 50035;
  v32 = 50005;
  v34 = 50006;
  v36 = 50008;
  v38 = 50007;
  v40 = 50009;
  v42 = 50010;
  v44 = 50011;
  v46 = 50033;
  v48 = 50012;
  v50 = 50013;
  v52 = 50014;
  v54 = 50038;
  v56 = 50015;
  v58 = 50016;
  v60 = 50031;
  v62 = 50017;
  v61 = L"SplitButton";
  v5 = (__m128i *)&v8;
  v64 = 50018;
  v63 = L"StatusBar";
  v65 = L"Tab";
  v67 = L"TabItem";
  v69 = L"Table";
  v71 = L"Text";
  v73 = L"Thumb";
  v75 = L"TitleBar";
  v77 = L"ToolBar";
  v79 = L"ToolTip";
  v81 = L"Tree";
  v83 = L"TreeItem";
  v85 = L"Window";
  v66 = 50019;
  v68 = 50036;
  v70 = 50020;
  v72 = 50027;
  v74 = 50037;
  v76 = 50021;
  v78 = 50022;
  v80 = 50023;
  v82 = 50024;
  v84 = 50032;
  while ( 1 )
  {
    v7 = *v5;
    if ( CompareStringOrdinal((LPCWCH)_mm_srli_si128(*v5, 8).m128i_i64[0], -1, a2, -1, 1) == 2 )
      break;
    if ( ++v5 == (__m128i *)&v86 )
      return 2147942450LL;
  }
  *a3 = v7.m128i_i32[0];
  return 0LL;
}
