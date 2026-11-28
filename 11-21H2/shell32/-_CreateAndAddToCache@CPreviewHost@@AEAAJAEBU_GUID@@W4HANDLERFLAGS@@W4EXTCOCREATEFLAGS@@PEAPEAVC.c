/*
 * XREFs of ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180524FFC
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180524D70 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x18052EEF8 (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18052F5E0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1805304DC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::_CreateAndAddToCache(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        volatile signed __int32 *p)
{
  __int64 v5; // r9
  __int64 v7; // rdx
  __int64 v9; // rcx
  int Instance; // edi
  struct _DPA *v11; // rcx
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v13; // rax

  v5 = a3;
  v7 = *(_QWORD *)(a1 + 64);
  v9 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)p = 0LL;
  Instance = CRichPreviewThreadData::CreateInstance(v9, v7, a2, v5);
  if ( Instance >= 0 )
  {
    v11 = *(struct _DPA **)(a1 + 48);
    if ( v11 && *(_DWORD *)v11 == 4 )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(v11, 3LL);
      CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
      v13 = (CRichPreviewThreadData *)DPA_GetPtr(*(HDPA *)(a1 + 48), 3LL);
      CRichPreviewThreadData::Release(v13);
      DPA_DeletePtr(*(HDPA *)(a1 + 48), 3);
      v11 = *(struct _DPA **)(a1 + 48);
    }
    if ( DPA_InsertPtr(v11, 0, (void *)p) == -1 )
    {
      Instance = -2147024882;
      CRichPreviewThreadData::Release((CRichPreviewThreadData *)p);
    }
    else
    {
      Instance = 0;
      _InterlockedIncrement(p + 2);
      *(_QWORD *)p = p;
    }
  }
  return (unsigned int)Instance;
}
