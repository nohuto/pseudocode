/*
 * XREFs of ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CImagePrefetchWorkItem::Dispatch(CImagePrefetchWorkItem *this, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // r8
  __int128 v6; // xmm0
  int v7; // eax
  int v8; // edi
  _QWORD *v9; // rcx
  _DWORD v11[5]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+44h] [rbp-44h]
  __int128 v13; // [rsp+4Ch] [rbp-3Ch]
  _QWORD *v14; // [rsp+60h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+68h] [rbp-20h] BYREF

  v3 = (_QWORD *)((char *)this + 72);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( *v3 )
    {
      v5 = *(unsigned int *)*v3;
    }
    else
    {
      v5 = 0LL;
    }
    McTemplateU0q_EtwEventWriteTransfer((__int64)this, &Shell32_ItemThumbnail_Prefetch_Dispatch_Start, v5);
  }
  v6 = *(_OWORD *)((char *)this + 108);
  v11[0] = *((_DWORD *)this + 20);
  v11[1] = *((_DWORD *)this + 38);
  v11[2] = *((_DWORD *)this + 36);
  v11[3] = *((_DWORD *)this + 37);
  v7 = *((_DWORD *)this + 35);
  v14 = v3;
  v8 = 0;
  v11[4] = v7;
  v12 = *(_QWORD *)((char *)this + 100);
  v13 = v6;
  if ( !*((_DWORD *)this + 39)
    || (v8 = CItemThumbnail::NotifyImagePrefetchComplete(
               *((CItemThumbnail **)this + 20),
               (const struct IMAGE_PREFETCH_RESULT *)v11),
        v8 >= 0) )
  {
    v9 = (_QWORD *)*((_QWORD *)this + 21);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD, __int64))(*v9 + 24LL))(v9, *v9, a3);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)v9, &Shell32_ItemThumbnail_Prefetch_Dispatch_Stop, a3, 1u, &v15);
  }
  return (unsigned int)v8;
}
