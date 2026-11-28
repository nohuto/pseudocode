/*
 * XREFs of ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041FAD4
 * Callers:
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041F998 (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180424D50 (-v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18041BEB8 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x18041C350 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18041C504 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18041E2B0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180423BA8 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetCurrentAMV(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v6; // rcx
  int i; // ebx
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // r14d
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 (__fastcall ***v13)(_QWORD); // rcx
  LPVOID v15[2]; // [rsp+30h] [rbp-99h] BYREF
  int v16; // [rsp+44h] [rbp-85h]
  void *v17; // [rsp+50h] [rbp-79h] BYREF
  __int64 v18; // [rsp+58h] [rbp-71h] BYREF
  CMVPToken *v19; // [rsp+60h] [rbp-69h] BYREF
  _DWORD v20[6]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v21; // [rsp+88h] [rbp-41h]
  int v22; // [rsp+C0h] [rbp-9h] BYREF
  _BYTE v23[4]; // [rsp+C4h] [rbp-5h] BYREF
  PROPVARIANT pvar; // [rsp+C8h] [rbp-1h] BYREF

  if ( !*((_QWORD *)this + 49) )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 47);
    if ( v13 || (v13 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 46)) != 0LL )
    {
      return (unsigned int)(**v13)(v13);
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)-2147467262;
    }
  }
  i = CMVPEditControl::_TokenizeFreeText(this, (int)a2);
  if ( i < 0 )
    return (unsigned int)i;
  i = CAggregateMultipleValues_CreateInstance(v6, &v17);
  if ( i < 0 )
    return (unsigned int)i;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  v9 = 0;
  v22 = v8;
  v10 = 0;
  while ( (int)v10 < v8 )
  {
    memset_0(v20, 0, 0x48uLL);
    v11 = *((_QWORD *)this + 49);
    v20[0] = 72;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64))(*(_QWORD *)v11 + 48LL))(v11, v10, v20, 1LL);
    if ( i >= 0 )
    {
      i = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v21)(
            v21,
            &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
            &v19);
      if ( i >= 0 )
      {
        i = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v15, (CMVPToken *)((char *)v19 + 56));
        if ( i >= 0 )
        {
          *(_QWORD *)&pvar.vt = 31LL;
          *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)v15[0];
          i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, __int64 *))(*(_QWORD *)v17 + 56LL))(v17, &pvar, &v18);
          if ( i
            || (i = (*(__int64 (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)v17 + 104LL))(
                      v17,
                      (unsigned int)v18,
                      v23),
                i < 0)
            || (v23[0] & 2) != 0
            || !v16
            || (i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v17 + 80LL))(v17, &pvar), i < 0) )
          {
            if ( i == 1 )
              goto LABEL_16;
          }
          else
          {
            --v9;
LABEL_16:
            i = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v17 + 64LL))(v17, v9, &pvar);
            if ( !i )
            {
              if ( v16 )
                i = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v17 + 112LL))(
                      v17,
                      v9,
                      (unsigned int)(i + 2));
              ++v9;
            }
          }
          MVPTOKENDATA::Destroy(v15);
        }
        CMVPToken::Release(v19);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v8 = v22;
    ++v10;
    if ( i < 0 )
      goto LABEL_36;
  }
  i = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 46))(
        *((_QWORD *)this + 46),
        &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
        &v18);
  if ( i >= 0 )
  {
    v12 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 96LL))(v18, &v22); i >= 0; ++v12 )
    {
      if ( (int)v12 >= v22 )
        break;
      memset(&pvar, 0, sizeof(pvar));
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v18 + 88LL))(v18, v12, &pvar);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v17 + 56LL))(v17, &pvar, v23);
        if ( i == 1 )
        {
          i = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v17 + 64LL))(v17, v9, &pvar);
          if ( i >= 0 )
            i = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v17 + 112LL))(v17, v9++, 4LL);
        }
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( i >= 0 )
      i = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v17)(v17, a2, a3);
  }
LABEL_36:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  return (unsigned int)i;
}
