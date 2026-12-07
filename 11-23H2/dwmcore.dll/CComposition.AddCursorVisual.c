/*
 * XREFs of ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?Partition_SetCursor@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 * Callees:
 *     ??_GCExcludeVisualReference@@QEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Create@CExcludeVisualReference@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?GetVisual@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAt@?$DynArray@PEAVCExcludeVisualReference@@$0A@@@QEAAJI@Z
 */

__int64 __fastcall CComposition::AddCursorVisual(CComposition *this, struct CVisual *a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // r8d
  DWORD v10; // edi
  signed __int32 v11; // eax
  __int64 v12; // rcx
  _QWORD *v14; // r15
  CExcludeVisualReference *v15; // rsi
  CExcludeVisualReference *v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  CExcludeVisualReference *v19; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 248);
  v3 = 0;
  v19 = 0LL;
  if ( v2 <= 0 )
  {
LABEL_2:
    v6 = CExcludeVisualReference::Create(a2, (struct CWeakResourceReference ***)&v19);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0xA64u, 0LL);
      goto LABEL_7;
    }
    v8 = *((_DWORD *)this + 248);
    v9 = v8 + 1;
    if ( v8 + 1 < v8 )
    {
      v3 = -2147024362;
      v10 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    }
    else
    {
      v10 = 0;
      if ( v9 <= *((_DWORD *)this + 247) )
      {
        *(_QWORD *)(*((_QWORD *)this + 121) + 8LL * *((unsigned int *)this + 248)) = v19;
        *((_DWORD *)this + 248) = v9;
        goto LABEL_6;
      }
      v11 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this + 968, 8u, 1, &v19);
      v10 = v11;
      v3 = v11;
      if ( v11 >= 0 )
      {
LABEL_6:
        v3 = v10;
        v19 = 0LL;
        goto LABEL_7;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0xC0u, 0LL);
    }
    MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v10, 0xA66u, 0LL);
    goto LABEL_7;
  }
  v14 = (_QWORD *)((char *)this + 968);
  while ( 1 )
  {
    v15 = *(CExcludeVisualReference **)(*v14 + 8LL * (unsigned int)(v2 - 1));
    if ( !CExcludeVisualReference::GetVisual(v15) )
    {
      DynArray<CExcludeVisualReference *,0>::RemoveAt((__int64)v14, v17);
      if ( v15 )
      {
        CExcludeVisualReference::`scalar deleting destructor'(v15);
      }
      goto LABEL_17;
    }
    if ( CExcludeVisualReference::GetVisual(v16) == a2 )
    {
      break;
    }
LABEL_17:
    if ( --v2 <= 0 )
    {
      goto LABEL_2;
    }
  }
  if ( !v15 )
  {
    goto LABEL_2;
  }
LABEL_7:
  if ( v19 )
  {
    CExcludeVisualReference::`scalar deleting destructor'(v19);
  }
  return v3;
}
