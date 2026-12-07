/*
 * XREFs of ?ReturnRenderTargetBitmap@CRenderTargetBitmapCache@@IEAAXPEAVCScratchRenderTargetBitmap@@@Z
 * Callers:
 *     ?FinalRelease@CScratchRenderTargetBitmap@@UEAAXXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 */

void __fastcall CRenderTargetBitmapCache::ReturnRenderTargetBitmap(
        CRenderTargetBitmapCache *this,
        struct CScratchRenderTargetBitmap *a2)
{
  unsigned __int64 CurrentFrameId; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // rbp
  __int64 v12; // rsi
  struct CScratchRenderTargetBitmap *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  if ( *((_BYTE *)a2 + 177) )
  {
    --*((_DWORD *)this + 10);
  }
  CurrentFrameId = GetCurrentFrameId();
  *(_QWORD *)(v5 + 168) = CurrentFrameId;
  v6 = *((_DWORD *)this + 6);
  if ( v6 >= 0x20 )
  {
    v11 = GetCurrentFrameId();
    do
    {
      v4 = *(_QWORD *)this;
      v12 = *(_QWORD *)(*(_QWORD *)this + 8LL * --v6);
      if ( v11 - *(_QWORD *)(v12 + 168) > 1 )
      {
        DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64)this, v6);
        *(_BYTE *)(v12 + 176) = 0;
        CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v12);
      }
    }
    while ( v6 );
  }
  v7 = *((_DWORD *)this + 6);
  v8 = v7 + 1;
  if ( v7 + 1 < v7 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, 0x80070216, 0xB5u, 0LL);
  }
  else
  {
    if ( v8 <= *((_DWORD *)this + 5) )
    {
      *(_QWORD *)(*(_QWORD *)this + 8LL * v7) = v13;
      *((_DWORD *)this + 6) = v8;
LABEL_7:
      CMILRefCountImpl::AddReference((struct CScratchRenderTargetBitmap *)((char *)v13 + 8));
      return;
    }
    v9 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this, 8u, 1, &v13);
    if ( v9 >= 0 )
    {
      goto LABEL_7;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0xC0u, 0LL);
  }
}
