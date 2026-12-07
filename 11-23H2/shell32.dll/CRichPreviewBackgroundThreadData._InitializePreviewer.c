/*
 * XREFs of ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z
 * Callees:
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializePreviewer(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  int v4; // ebx
  int v5; // r14d
  _QWORD *v6; // rsi
  void *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  struct IInitializeWithStream *v10; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IInitializeWithStream **))this + 14))(
         *((_QWORD *)this + 14),
         &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
         &v10) < 0
    || (v4 = CRichPreviewBackgroundThreadData::_InitializeWithStream(this, a2, v10),
        ((void (__fastcall *)(struct IInitializeWithStream *))v10->lpVtbl->Release)(v10),
        !v4) )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
           *((_QWORD *)this + 14),
           &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
           &v9) < 0 )
    {
      goto LABEL_26;
    }
    if ( (*(int (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a2, 0LL) >= 0 )
    {
      v4 = 1;
    }
    (*(void (**)(void))(*(_QWORD *)v9 + 16LL))();
    if ( !v4 )
    {
LABEL_26:
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
             *((_QWORD *)this + 14),
             &GUID_b7d14566_0509_4cce_a71f_0a554233bd9b,
             &v9) < 0 )
      {
        goto LABEL_22;
      }
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &pv) < 0 )
      {
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
               a2,
               0LL,
               &GUID_021003e9_aac0_4975_979f_14b5d4e717f8,
               &GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b,
               &v12) >= 0 )
        {
          v6 = (_QWORD *)((char *)this + 120);
          v7 = (void *)*((_QWORD *)this + 15);
          if ( v7 )
          {
            CoTaskMemFree(v7);
            *v6 = 0LL;
          }
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12 + 24LL))(v12, 0LL, 4LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *v6, 0LL) < 0 )
            {
              v5 = 1;
              CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
            }
            else
            {
              v4 = 1;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, pv, 0LL) < 0 )
        {
          v5 = 1;
        }
        else
        {
          v4 = 1;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !v4 )
      {
LABEL_22:
        CRichPreviewBackgroundThreadData::_NotifyError(this, v5 - 2147217663);
      }
    }
  }
  return v4 == 0 ? 0x80004002 : 0;
}
