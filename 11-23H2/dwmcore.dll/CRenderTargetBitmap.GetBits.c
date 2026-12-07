/*
 * XREFs of ?GetBits@CRenderTargetBitmap@@UEAAJAEBUtagRECT@@PEAVIBitmapDest@@HH@Z
 * Callers:
 *     ?GetBits@CStereoRenderTargetBitmap@@UEAAJAEBUtagRECT@@PEAVIBitmapDest@@HH@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CopyTexture2D@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@IAEBUPixelFormatInfo@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapDest@@HH@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderTargetBitmap::GetBits(
        CRenderTargetBitmap *this,
        const struct tagRECT *a2,
        struct IBitmapDest *a3,
        int a4,
        int a5)
{
  __int64 v5; // rax
  char *v10; // rcx
  __int64 right; // rcx
  LONG left; // r8d
  LONG top; // eax
  unsigned __int32 bottom; // edx
  __int64 v15; // rax
  __int64 (__fastcall ***v16)(_QWORD); // rcx
  int v17; // eax
  unsigned int v18; // ebx
  char *v19; // rcx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(char *, __int64, __int64 (__fastcall ****)(_QWORD)); // rdi
  __int64 v22; // rax
  char *v23; // rcx
  struct CD3DDevice *v24; // rdi
  char *v25; // rcx
  const struct PixelFormatInfo *v26; // rbx
  struct ID3D11Texture2D *v27; // rax
  DWORD v29; // r9d
  unsigned int v30; // [rsp+20h] [rbp-41h]
  __int64 (__fastcall ***v31)(_QWORD); // [rsp+40h] [rbp-21h] BYREF
  _DWORD v32[2]; // [rsp+48h] [rbp-19h] BYREF
  int v33[4]; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v34[24]; // [rsp+60h] [rbp-1h] BYREF

  v5 = *((_QWORD *)this - 13);
  v31 = 0LL;
  v10 = (char *)this + *(int *)(v5 + 20) - 104;
  (**(void (__fastcall ***)(char *, _DWORD *))v10)(v10, v32);
  left = a2->left;
  if ( a2->left < 0
    || (top = a2->top, top < 0)
    || (right = (unsigned int)a2->right, (unsigned int)right > v32[0])
    || (bottom = a2->bottom, bottom > v32[1]) )
  {
    v18 = -2147024809;
    v30 = 287;
    goto LABEL_16;
  }
  v33[2] = a2->right;
  v33[1] = top;
  v15 = *((_QWORD *)this - 13);
  v33[0] = left;
  v33[3] = bottom;
  v16 = (__int64 (__fastcall ***)(_QWORD))((char *)this + *(int *)(v15 + 12) - 104);
  v17 = (**v16)(v16);
  v18 = v17;
  if ( v17 < 0 )
  {
    v30 = 268;
    goto LABEL_13;
  }
  v19 = (char *)this + *(int *)(*((_QWORD *)this - 13) + 12LL) - 104;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v19 + 24LL))(v19) )
  {
    v18 = -2147024891;
    v30 = 272;
LABEL_16:
    v29 = v18;
    goto LABEL_17;
  }
  v20 = *(int *)(*((_QWORD *)this - 13) + 20LL);
  v21 = *(__int64 (__fastcall **)(char *, __int64, __int64 (__fastcall ****)(_QWORD)))(*(_QWORD *)((char *)this
                                                                                                 + v20
                                                                                                 - 104)
                                                                                     + 48LL);
  v22 = (**(__int64 (__fastcall ***)(CRenderTargetBitmap *, _BYTE *))this)(this, v34);
  v17 = v21((char *)this + v20 - 104, v22, &v31);
  v18 = v17;
  if ( v17 < 0 )
  {
    v30 = 275;
    goto LABEL_13;
  }
  v23 = (char *)this + *(int *)(*((_QWORD *)this - 13) + 12LL) - 104;
  v24 = (struct CD3DDevice *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v23 + 8LL))(v23);
  v25 = (char *)this + *(int *)(*((_QWORD *)this - 13) + 16LL) - 104;
  v26 = (const struct PixelFormatInfo *)(**(__int64 (__fastcall ***)(char *, _BYTE *))v25)(v25, v34);
  v27 = (struct ID3D11Texture2D *)(**v31)(v31);
  v17 = CD3DDevice::CopyTexture2D(v24, v27, 0, v26, v33, (__int64)a3, a4, a5);
  v18 = v17;
  if ( v17 < 0 )
  {
    v30 = 283;
LABEL_13:
    v29 = v17;
LABEL_17:
    MilInstrumentationCheckHR_MaybeFailFast(right, 0LL, 0, v29, v30, 0LL);
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v31);
  return v18;
}
