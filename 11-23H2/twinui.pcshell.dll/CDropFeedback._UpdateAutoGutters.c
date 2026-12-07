/*
 * XREFs of ?_UpdateAutoGutters@CDropFeedback@@AEAAXXZ
 * Callers:
 *     ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDropFeedback::_UpdateAutoGutters(
        CDropFeedback *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  _DWORD *v3; // r13
  int v5; // eax
  __int64 v6; // rcx
  int v7; // r12d
  unsigned int v8; // r14d
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  int v12; // esi
  __int64 v13; // rdi
  int (__fastcall *v14)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  int v20; // [rsp+40h] [rbp-30h]
  unsigned int v21; // [rsp+44h] [rbp-2Ch] BYREF
  __int128 v22; // [rsp+48h] [rbp-28h] BYREF
  __int128 v23; // [rsp+58h] [rbp-18h] BYREF

  v3 = (_DWORD *)((char *)this + 72);
  v5 = ImmersiveApplicationLayout::ComputeGutterWidth((CDropFeedback *)((char *)this + 72), a2, a3);
  v6 = *((_QWORD *)this + 16);
  v7 = v5;
  v20 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16), &v21);
  v8 = 0;
  if ( v21 )
  {
    while ( 1 )
    {
      v9 = *((_QWORD *)this + 16);
      v19 = 0LL;
      v10 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      if ( v10(v9, v8, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, &v19) >= 0 )
      {
        break;
      }
LABEL_26:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      if ( ++v8 >= v21 )
      {
        return;
      }
    }
    v22 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 120LL))(v19, &v22);
    if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 104LL))(v19) & 0x100000) != 0 )
    {
      v11 = 1;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 96LL))(v19);
      if ( !v11 || v11 == 3 )
      {
        v12 = 24576;
        goto LABEL_9;
      }
    }
    v12 = 0;
LABEL_9:
    if ( v11 == 1 )
    {
      if ( v8 )
      {
        v13 = *((_QWORD *)this + 16);
        v18 = 0LL;
        v14 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
        if ( v14(v13, v8 - 1, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, &v18) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 96LL))(v18) == 1
            || (v23 = 0LL,
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 120LL))(v18, &v23),
                v7 + DWORD2(v23) != (_DWORD)v22) )
          {
            v12 |= 0x2000u;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      }
      else if ( (int)v22 > *v3 )
      {
        v12 |= 0x2000u;
      }
      if ( v8 + 1 >= v21 )
      {
        if ( SDWORD2(v22) < *((_DWORD *)this + 20) )
        {
          v12 |= 0x4000u;
        }
      }
      else
      {
        v15 = *((_QWORD *)this + 16);
        v18 = 0LL;
        v16 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
        if ( v16(v15, v8 + 1, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, &v18) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 96LL))(v18) == 1
            || (v23 = 0LL,
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 120LL))(v18, &v23),
                (_DWORD)v23 - v20 != DWORD2(v22)) )
          {
            v12 |= 0x4000u;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      }
      v7 = v20;
    }
    else if ( !v11 || v11 == 3 )
    {
      if ( (*(double (__fastcall **)(__int64))(*(_QWORD *)v19 + 144LL))(v19) == 0.0 )
      {
        v12 = 98304;
      }
      else
      {
        if ( !v8 && (int)v22 <= *v3 )
        {
          v12 &= ~0x2000u;
          if ( *((_BYTE *)this + 124) )
          {
            v12 |= 0x8000u;
          }
        }
        if ( v8 == v21 - 1 && SDWORD2(v22) >= *((_DWORD *)this + 20) )
        {
          v12 &= ~0x4000u;
          if ( *((_BYTE *)this + 124) )
          {
            v12 |= 0x10000u;
          }
        }
      }
    }
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 104LL))(v19);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 112LL))(v19, v12 | v17 & 0xFFFE1FFF);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 184LL))(v19);
    goto LABEL_26;
  }
}
