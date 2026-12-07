/*
 * XREFs of ?SendCompSurfHandle@CRemoteAppRenderTarget@@IEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CRemoteAppRenderTarget@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendMetaData@CRemoteAppRenderTarget@@IEBAJAEBU_DWMIndirectMetaData@@@Z
 *     memset_0
 */

__int64 __fastcall CRemoteAppRenderTarget::SendCompSurfHandle(CRemoteAppRenderTarget *this)
{
  __int64 v1; // rsi
  unsigned __int32 v2; // ebx
  CRemoteAppRenderTarget *v4; // rcx
  signed __int32 v5; // eax
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v9[9]; // [rsp+38h] [rbp-50h] BYREF

  v1 = *((_QWORD *)this + 22);
  v2 = 0;
  if ( v1 )
  {
    v8 = 6;
    memset_0(v9, 0, 0x40uLL);
    v9[0] = *((_QWORD *)this + 32);
    v9[1] = v1;
    v5 = CRemoteAppRenderTarget::SendMetaData(v4, (const struct _DWMIndirectMetaData *)&v8);
    v2 = v5;
    if ( v5 >= 0 )
    {
      *((_BYTE *)this + 293) = 0;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x1E0u, 0LL);
    }
  }
  return v2;
}
