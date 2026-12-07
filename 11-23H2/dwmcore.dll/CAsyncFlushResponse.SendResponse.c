/*
 * XREFs of ?SendResponse@CAsyncFlushResponse@@UEAAJJ@Z
 * Callers:
 *     ?OnPresentComplete@CAsyncFlushResponse@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendResponseWorker@CAsyncFlushResponse@@CAJPEAVCChannelContext@@IJ@Z
 */

__int64 __fastcall CAsyncFlushResponse::SendResponse(CAsyncFlushResponse *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v3; // eax
  __int64 v4; // rcx

  v2 = 0;
  if ( !*((_BYTE *)this + 33) )
  {
    *((_BYTE *)this + 33) = 1;
    v3 = CAsyncFlushResponse::SendResponseWorker(*((struct CChannelContext **)this + 5), *((_DWORD *)this + 12), a2);
    v2 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, v3, 0x58u, 0LL);
    }
  }
  return v2;
}
