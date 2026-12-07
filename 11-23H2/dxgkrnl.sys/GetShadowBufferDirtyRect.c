/*
 * XREFs of ?GetShadowBufferDirtyRect@@YAEPEAUtagRECT@@II@Z
 * Callers:
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall GetShadowBufferDirtyRect(struct tagRECT *a1, unsigned __int32 a2, unsigned __int32 a3)
{
  char v6; // di
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbp
  KIRQL v12; // al
  LONG v13; // ecx
  KIRQL v14; // r8
  LONG v15; // edx
  LONG v16; // eax
  LONG v17; // ecx
  unsigned __int32 right; // ecx
  unsigned __int32 bottom; // eax

  v6 = 1;
  if ( *((struct _KTHREAD **)DXGGLOBAL::GetGlobal() + 207) != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 4709LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v8,
          v7,
          v9,
          0LL,
          2,
          -1,
          L"DXGGLOBAL::GetGlobal()->GetVirtualFrameBufferAccessLock()->IsOwner()",
          101,
          0,
          0,
          0,
          0);
      }
    }
  }
  v10 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 203);
  if ( !v10 )
  {
    return 0;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 24));
  v13 = *(_DWORD *)(v10 + 4);
  v14 = v12;
  v15 = *(_DWORD *)(v10 + 12);
  v16 = *(_DWORD *)(v10 + 16);
  *(_DWORD *)(v10 + 4) = -1;
  *(_DWORD *)(v10 + 12) = -1;
  *(_DWORD *)(v10 + 16) = 0;
  a1->left = v13;
  v17 = *(_DWORD *)(v10 + 8);
  *(_DWORD *)(v10 + 8) = 0;
  a1->right = v17;
  a1->top = v15;
  a1->bottom = v16;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v14);
  right = a1->right;
  if ( a1->left >= right )
  {
    return 0;
  }
  bottom = a1->bottom;
  if ( a1->top >= bottom || right > a2 || bottom > a3 )
  {
    return 0;
  }
  return v6;
}
