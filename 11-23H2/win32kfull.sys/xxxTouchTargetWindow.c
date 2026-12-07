/*
 * XREFs of xxxTouchTargetWindow
 * Callers:
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     EditionPostDwmSpeedHitTest
 * Callees:
 *     ?ApplyWindowTransform@@YAXPEBU_D3DMATRIX@@PEAUtagPOINT@@PEAUtagTOUCHTARGETINGCONTACT@@H@Z
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 *     ?ClipContact@@YAXPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@HPEBUtagRECT@@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     _GetProp
 */

__int64 __fastcall xxxTouchTargetWindow(
        struct tagWND *a1,
        struct tagRECT *a2,
        struct tagPOINT *a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        int *a6,
        int a7)
{
  _BYTE *v9; // rcx
  int v12; // edi
  const struct _D3DMATRIX *v13; // rcx
  unsigned int Prop; // eax
  __int64 v15; // r8
  unsigned int v16; // r14d
  const struct _D3DMATRIX *v17; // rcx

  v9 = (_BYTE *)*((_QWORD *)a1 + 5);
  if ( (v9[31] & 0x10) == 0 || (v9[26] & 8) != 0 && (v9[24] & 0x20) != 0 )
  {
    return 0LL;
  }
  v12 = 1;
  if ( a7 )
  {
    if ( !(unsigned int)GetWindowCloakState(a1) )
    {
      v13 = (const struct _D3DMATRIX *)*((_QWORD *)a1 + 27);
      if ( v13 )
      {
        ApplyWindowTransform(v13, a3, a2, 1);
      }
      goto LABEL_8;
    }
    return 0LL;
  }
LABEL_8:
  Prop = GetProp((__int64)a1, (unsigned __int16)gatomPtrTargetFlags, 1u);
  v15 = (__int64)*a3;
  *a4 = Prop;
  v16 = BasicTargetingHitTest(a1, a2, v15, a5, a6, a7, 0LL, 4, 1, Prop, 0);
  if ( !v16 || *a5 )
  {
    v12 = 0;
  }
  ClipContact(a1, a2, v12, 0LL);
  if ( a7 )
  {
    v17 = (const struct _D3DMATRIX *)*((_QWORD *)a1 + 27);
    if ( v17 )
    {
      ApplyWindowTransform(v17, 0LL, a2, 0);
    }
  }
  return v16;
}
