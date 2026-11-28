/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x18045D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x18045B94C (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x180461994 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x1804640BC (SafeFreeConflictItemMetadata.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictInterrupt::GetConflictFilterMapping(
        __int64 a1,
        int a2,
        LPVOID *a3,
        unsigned int *a4,
        LPVOID *a5,
        unsigned int *a6,
        _QWORD *a7,
        unsigned int *a8,
        _DWORD *a9)
{
  _DWORD *v11; // r13
  unsigned int v12; // r12d
  unsigned int v13; // esi
  int v14; // ebx
  unsigned int v15; // r14d
  int v16; // edi
  unsigned int v17; // ebx
  unsigned int v18; // r13d
  _DWORD *v19; // r15
  char v20; // r12
  CConflictInterrupt *v21; // rcx
  _DWORD *v22; // rax
  _DWORD *v23; // rcx
  int v24; // edi
  CConflictInterrupt *v25; // rcx
  unsigned int v26; // r12d
  _DWORD *v27; // rsi
  int v28; // ebx
  int ItemMetadata; // eax
  unsigned int v31; // [rsp+20h] [rbp-C9h]
  int v32; // [rsp+24h] [rbp-C5h]
  int v33; // [rsp+24h] [rbp-C5h]
  int v34; // [rsp+28h] [rbp-C1h]
  void *v35; // [rsp+30h] [rbp-B9h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-B1h] BYREF
  LPVOID v37[2]; // [rsp+40h] [rbp-A9h] BYREF
  LPVOID *v38; // [rsp+50h] [rbp-99h]
  unsigned int *v39; // [rsp+58h] [rbp-91h]
  LPVOID *v40; // [rsp+60h] [rbp-89h]
  unsigned int *v41; // [rsp+68h] [rbp-81h]
  _QWORD *v42; // [rsp+70h] [rbp-79h]
  unsigned int *v43; // [rsp+78h] [rbp-71h]
  _DWORD *v44; // [rsp+80h] [rbp-69h]
  struct IFileOperationConflictItemsMetadata *v45; // [rsp+88h] [rbp-61h] BYREF
  unsigned int v46; // [rsp+90h] [rbp-59h] BYREF
  _DWORD v47[2]; // [rsp+98h] [rbp-51h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-49h]
  unsigned int v49; // [rsp+B8h] [rbp-31h]
  _DWORD v50[2]; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-21h]
  int v52; // [rsp+E0h] [rbp-9h]

  v39 = a4;
  v38 = a3;
  v40 = a5;
  v41 = a6;
  v42 = a7;
  v43 = a8;
  v44 = a9;
  *a3 = 0LL;
  *a5 = 0LL;
  *a7 = 0LL;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  pv = 0LL;
  v37[0] = 0LL;
  v11 = 0LL;
  v35 = 0LL;
  v12 = 0;
  v31 = 0;
  v13 = 0;
  v34 = 0;
  v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v46);
  if ( v14 < 0 )
    goto LABEL_50;
  v15 = v46 >> 1;
  v45 = 0LL;
  v14 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32))(
          *(_QWORD *)(a1 + 32),
          &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
          &v45);
  if ( v14 < 0 )
    goto LABEL_48;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v14 = -2147024809;
      goto LABEL_48;
    }
    if ( is_mul_ok(v15, 8uLL) )
    {
      v16 = ((v15 * (unsigned __int128)8uLL) >> 64) + 1;
      v14 = CTCoAllocPolicy::Alloc(0LL, (unsigned __int8)((v15 * (unsigned __int128)8uLL) >> 64) + 1, 8LL * v15, &pv);
      if ( v14 < 0 )
        goto LABEL_29;
      if ( is_mul_ok(v15, 8uLL) )
      {
        v14 = CTCoAllocPolicy::Alloc(0LL, v16, 8LL * v15, v37);
        if ( v14 >= 0 )
        {
          if ( is_mul_ok(v15, (unsigned int)((v15 * (unsigned __int128)8uLL) >> 64) + 4) )
          {
            v14 = CTCoAllocPolicy::Alloc(0LL, v16, v15 * (unsigned __int64)(unsigned int)(v16 + 3), &v35);
            if ( v14 >= 0 )
            {
              v17 = 0;
              if ( v15 )
              {
                v18 = 0;
                v19 = v35;
                do
                {
                  v20 = 0;
                  v32 = 0;
                  if ( (int)CConflictInterrupt::_GetItemMetadata(0LL, v18, v45, (struct CONFLICT_ITEM_METADATA *)v50) < 0 )
                    goto LABEL_23;
                  v32 = v52;
                  if ( (int)CConflictInterrupt::_GetItemMetadata(
                              v21,
                              v18 + 1,
                              v45,
                              (struct CONFLICT_ITEM_METADATA *)v47) >= 0 )
                  {
                    if ( v50[0] != v47[0]
                      || v50[1] != v47[1]
                      || (v20 = ((v15 * (unsigned __int128)8uLL) >> 64) + 1, v51 != v48) )
                    {
                      v20 = 0;
                    }
                    SafeFreeConflictItemMetadata(v47);
                  }
                  SafeFreeConflictItemMetadata(v50);
                  if ( v20 )
                  {
                    *v19 = -1;
                    v22 = v37[0];
                    *((_DWORD *)v37[0] + 2 * v13 + 1) = v32;
                    v22[2 * v13] = v17;
                    v13 += v16;
                  }
                  else
                  {
LABEL_23:
                    v23 = pv;
                    *((_DWORD *)pv + 2 * v31 + 1) = v32;
                    v23[2 * v31] = v17;
                    *v19 = v31;
                    v34 += v32 != 0;
                    v31 += v16;
                  }
                  v17 += v16;
                  v18 += 2;
                  ++v19;
                }
                while ( v17 < v15 );
              }
              v12 = v31;
              v14 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v15, v31, &pv);
              if ( v14 >= 0 )
                v14 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v15, v13, v37);
              goto LABEL_27;
            }
            v11 = v35;
            goto LABEL_29;
          }
          goto LABEL_30;
        }
LABEL_29:
        v12 = 0;
        goto LABEL_48;
      }
    }
LABEL_30:
    v12 = 0;
LABEL_47:
    v14 = -2147024362;
    goto LABEL_48;
  }
  v12 = v15;
  if ( !is_mul_ok(v15, 8uLL) )
    goto LABEL_46;
  v24 = ((v15 * (unsigned __int128)8uLL) >> 64) + 1;
  v14 = CTCoAllocPolicy::Alloc(0LL, (unsigned __int8)((v15 * (unsigned __int128)8uLL) >> 64) + 1, 8LL * v15, &pv);
  v33 = v14;
  v25 = 0LL;
  if ( v14 < 0 )
    goto LABEL_38;
  if ( !is_mul_ok(0LL, 8uLL) )
  {
LABEL_46:
    v13 = 0;
    goto LABEL_47;
  }
  v14 = CTCoAllocPolicy::Alloc(0LL, v24, 0LL, v37);
  v33 = v14;
  v25 = 0LL;
  if ( v14 >= 0 )
  {
    if ( is_mul_ok(v15, (unsigned int)((v15 * (unsigned __int128)8uLL) >> 64) + 4) )
    {
      v14 = CTCoAllocPolicy::Alloc(0LL, v24, v15 * (unsigned __int64)(unsigned int)(v24 + 3), &v35);
      v33 = v14;
      v11 = v35;
      v25 = 0LL;
    }
    else
    {
      v14 = -2147024362;
      v33 = -2147024362;
    }
  }
LABEL_38:
  v13 = 0;
  if ( v14 < 0 )
  {
LABEL_27:
    v11 = v35;
    goto LABEL_48;
  }
  v26 = 0;
  if ( !v15 )
  {
    v12 = 0;
    goto LABEL_27;
  }
  v27 = pv;
  v28 = 0;
  do
  {
    *v27 = v26;
    *v11 = v26;
    ItemMetadata = CConflictInterrupt::_GetItemMetadata(v25, 2 * v26, v45, (struct CONFLICT_ITEM_METADATA *)v47);
    v25 = 0LL;
    if ( ItemMetadata >= 0 )
      v25 = (CConflictInterrupt *)v49;
    v27[1] = (_DWORD)v25;
    v28 += (_DWORD)v25 != 0;
    v26 += v24;
    ++v11;
    v27 += 2;
  }
  while ( v26 < v15 );
  v34 = v28;
  v13 = 0;
  v14 = v33;
  v11 = v35;
  v12 = v15;
LABEL_48:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v45);
  if ( v14 < 0 )
  {
LABEL_50:
    CoTaskMemFree(pv);
    CoTaskMemFree(v37[0]);
    CoTaskMemFree(v11);
    return (unsigned int)v14;
  }
  *v38 = pv;
  *v39 = v12;
  *v40 = v37[0];
  *v41 = v13;
  *v42 = v11;
  *v43 = v15;
  *v44 = v34;
  return (unsigned int)v14;
}
