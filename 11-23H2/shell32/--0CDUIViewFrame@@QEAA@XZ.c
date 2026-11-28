/*
 * XREFs of ??0CDUIViewFrame@@QEAA@XZ @ 0x1800361F8
 * Callers:
 *     CDUIViewFrame_CreateInstance @ 0x180036170 (CDUIViewFrame_CreateInstance.c)
 * Callees:
 *     <none>
 */

CDUIViewFrame *__fastcall CDUIViewFrame::CDUIViewFrame(CDUIViewFrame *this)
{
  CDUIViewFrame *result; // rax

  *((_DWORD *)this + 22) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_QWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IViewFrame2'};
  *((_QWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_QWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 10) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  result = this;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  return result;
}
