/*
 * XREFs of ??0CDUISizerElement@@QEAA@XZ @ 0x1800293B4
 * Callers:
 *     ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180028D50 (-Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800295E0 (--0CElementWithSite@@QEAA@XZ.c)
 */

CDUISizerElement *__fastcall CDUISizerElement::CDUISizerElement(CDUISizerElement *this)
{
  CDUISizerElement *result; // rax

  CElementWithSite::CElementWithSite(this);
  *((_DWORD *)this + 73) = 0;
  *((_QWORD *)this + 367) = 0LL;
  *(_QWORD *)this = &CDUISizerElement::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CDUISizerElement::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CDUISizerElement::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CDUISizerElement::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CDUISizerElement::`vftable'{for `DirectUI::IElementListener'};
  result = this;
  *((_DWORD *)this + 75) = 1;
  return result;
}
