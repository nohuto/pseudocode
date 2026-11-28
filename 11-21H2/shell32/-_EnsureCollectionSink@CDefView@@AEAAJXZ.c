/*
 * XREFs of ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x1800B6874
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B637C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDefView::_EnsureCollectionSink(CDefView *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  v1 = 0;
  if ( !*((_QWORD *)this + 158) )
  {
    v3 = operator new(0x30uLL);
    v4 = v3;
    if ( v3 )
    {
      v5 = *((_QWORD *)this + 80);
      *v3 = &CDefViewSink::`vftable'{for `ICollectionEventSink'};
      v3[1] = &CDefViewSink::`vftable'{for `IEventNotificationCallback'};
      *((_DWORD *)v3 + 4) = 1;
      v3[3] = v5;
      v3[4] = this;
      *((_DWORD *)v3 + 10) = GetCurrentThreadId();
    }
    else
    {
      v4 = 0LL;
    }
    *((_QWORD *)this + 158) = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  return v1;
}
