/*
 * XREFs of ?_WindowEnumCallback@CReposition@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SlideWindow@CSlide@@IEAAJPEAVCWindowData@@MPEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

char __fastcall CReposition::_WindowEnumCallback(CSlide *a1, struct CWindowData *a2, char a3, int *a4)
{
  int v5; // ebx
  CBaseObject *v6; // rcx
  int v8; // eax
  CBaseObject *v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0LL;
  v10 = 0LL;
  if ( (a3 & 1) != 0 && (*((_DWORD *)a2 + 170) & 0xFFF) == 0x2C )
  {
    v8 = CSlide::_SlideWindow(a1, a2, 1.0, &v10);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v6 = v10;
      *(_BYTE *)(*((_QWORD *)v10 + 5) + 969LL) = 1;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v8, 0x70Du);
      v6 = v10;
    }
  }
  *a4 = v5;
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return 1;
}
