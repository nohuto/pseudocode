/*
 * XREFs of ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     DPA_InsertPtr
 */

__int64 __fastcall CPreviewHost::_CreateAndAddToCache(__int64 a1, _OWORD *a2, int a3, __int64 a4, void *p)
{
  _QWORD *v5; // r14
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 v11; // rcx
  int v12; // edi
  struct _DPA *v13; // rcx
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v15; // rax
  volatile signed __int32 *v16; // rbx
  __int64 v18; // [rsp+20h] [rbp-28h]

  v5 = p;
  v7 = *(_QWORD *)(a1 + 56);
  v9 = *(_QWORD *)(a1 + 64);
  v11 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)p = 0LL;
  v12 = CRichPreviewThreadData::CreateInstance(v11, v9, a2, a3, v18, v7, &p);
  if ( v12 >= 0 )
  {
    v13 = *(struct _DPA **)(a1 + 48);
    if ( v13 && *(_DWORD *)v13 == 4 )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(v13, 3LL);
      CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
      v15 = (CRichPreviewThreadData *)DPA_GetPtr(*(HDPA *)(a1 + 48), 3LL);
      CRichPreviewThreadData::Release(v15);
      DPA_DeletePtr(*(HDPA *)(a1 + 48), 3);
    }
    v16 = (volatile signed __int32 *)p;
    if ( DPA_InsertPtr(*(HDPA *)(a1 + 48), 0, p) == -1 )
    {
      v12 = -2147024882;
      CRichPreviewThreadData::Release((CRichPreviewThreadData *)v16);
    }
    else
    {
      v12 = 0;
      _InterlockedIncrement(v16 + 2);
      *v5 = p;
    }
  }
  return (unsigned int)v12;
}
