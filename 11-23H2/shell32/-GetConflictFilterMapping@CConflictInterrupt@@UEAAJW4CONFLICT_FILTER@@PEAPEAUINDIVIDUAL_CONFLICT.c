/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1804E4E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800880B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1804E34C0 (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1804E92E0 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x1804EB8F4 (SafeFreeConflictItemMetadata.c)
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
  _DWORD *v11; // r14
  unsigned int v12; // esi
  int v13; // r12d
  int v14; // ebx
  unsigned int v15; // r15d
  void *v16; // rcx
  unsigned int v17; // r13d
  unsigned int v18; // edi
  int v19; // edi
  void *v20; // rcx
  char v21; // r13
  CConflictInterrupt *v22; // rcx
  unsigned int v23; // ebx
  _DWORD *v24; // r12
  unsigned int v25; // r14d
  CConflictInterrupt *v26; // rcx
  _DWORD *v27; // rax
  int v28; // edi
  CConflictInterrupt *v29; // rcx
  _DWORD *v30; // rsi
  int v31; // ebx
  int ItemMetadata; // eax
  unsigned int v34; // [rsp+20h] [rbp-C9h]
  int v35; // [rsp+24h] [rbp-C5h]
  int v36; // [rsp+28h] [rbp-C1h]
  int v37; // [rsp+28h] [rbp-C1h]
  LPVOID v38; // [rsp+30h] [rbp-B9h] BYREF
  void *v39; // [rsp+38h] [rbp-B1h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-A9h] BYREF
  _DWORD *v41; // [rsp+48h] [rbp-A1h]
  LPVOID *v42; // [rsp+50h] [rbp-99h]
  unsigned int *v43; // [rsp+58h] [rbp-91h]
  LPVOID *v44; // [rsp+60h] [rbp-89h]
  unsigned int *v45; // [rsp+68h] [rbp-81h]
  _QWORD *v46; // [rsp+70h] [rbp-79h]
  unsigned int *v47; // [rsp+78h] [rbp-71h]
  _DWORD *v48; // [rsp+80h] [rbp-69h]
  struct IFileOperationConflictItemsMetadata *v49; // [rsp+88h] [rbp-61h] BYREF
  unsigned int v50; // [rsp+90h] [rbp-59h] BYREF
  _DWORD v51[2]; // [rsp+98h] [rbp-51h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-49h]
  unsigned int v53; // [rsp+B8h] [rbp-31h]
  _DWORD v54[2]; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-21h]
  int v56; // [rsp+E0h] [rbp-9h]

  v43 = a4;
  v42 = a3;
  v44 = a5;
  v45 = a6;
  v46 = a7;
  v47 = a8;
  v48 = a9;
  *a3 = 0LL;
  *a5 = 0LL;
  *a7 = 0LL;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  pv = 0LL;
  v38 = 0LL;
  v11 = 0LL;
  v41 = 0LL;
  v34 = 0;
  v12 = 0;
  v13 = 0;
  v35 = 0;
  v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v50);
  if ( v14 < 0 )
    goto LABEL_56;
  v15 = v50 >> 1;
  v49 = 0LL;
  v14 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32))(
          *(_QWORD *)(a1 + 32),
          &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
          &v49);
  v17 = 0;
  if ( v14 < 0 )
    goto LABEL_6;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v14 = -2147024809;
LABEL_6:
      v18 = 0;
      goto LABEL_7;
    }
    if ( is_mul_ok(v15, 8uLL) )
    {
      v19 = ((v15 * (unsigned __int128)8uLL) >> 64) + 1;
      v14 = CTCoAllocPolicy::Alloc(v16, (unsigned __int8)((v15 * (unsigned __int128)8uLL) >> 64) + 1, 8LL * v15, &pv);
      if ( v14 >= 0 )
      {
        v38 = 0LL;
        if ( is_mul_ok(v15, 8uLL) )
        {
          v14 = CTCoAllocPolicy::Alloc(0LL, v19, 8LL * v15, &v38);
          if ( v14 < 0 )
          {
            v18 = 0;
            v13 = 0;
            goto LABEL_7;
          }
          v11 = 0LL;
          v39 = 0LL;
          v21 = 0;
          if ( is_mul_ok(v15, (unsigned int)((v15 * (unsigned __int128)8uLL) >> 64) + 4) )
          {
            v14 = CTCoAllocPolicy::Alloc(v20, v19, v15 * (unsigned __int64)(unsigned int)(v19 + 3), &v39);
            v11 = v39;
            if ( v14 >= 0 )
            {
              v23 = 0;
              v41 = v39;
              if ( v15 )
              {
                v24 = v39;
                v25 = 0;
                do
                {
                  v36 = 0;
                  if ( (int)CConflictInterrupt::_GetItemMetadata(v22, v25, v49, (struct CONFLICT_ITEM_METADATA *)v54) < 0 )
                    goto LABEL_26;
                  v36 = v56;
                  if ( (int)CConflictInterrupt::_GetItemMetadata(
                              v26,
                              v25 + 1,
                              v49,
                              (struct CONFLICT_ITEM_METADATA *)v51) >= 0 )
                  {
                    if ( v54[0] != v51[0]
                      || v54[1] != v51[1]
                      || (v21 = ((v15 * (unsigned __int128)8uLL) >> 64) + 1, v55 != v52) )
                    {
                      v21 = 0;
                    }
                    SafeFreeConflictItemMetadata(v51);
                  }
                  SafeFreeConflictItemMetadata(v54);
                  if ( v21 )
                  {
                    *v24 = -1;
                    v22 = (CConflictInterrupt *)v12;
                    v27 = v38;
                    *((_DWORD *)v38 + 2 * v12 + 1) = v36;
                    v27[2 * v12] = v23;
                    v12 += v19;
                    v21 = 0;
                  }
                  else
                  {
LABEL_26:
                    v22 = (CConflictInterrupt *)pv;
                    *((_DWORD *)pv + 2 * v34 + 1) = v36;
                    *((_DWORD *)v22 + 2 * v34) = v23;
                    *v24 = v34;
                    v21 = 0;
                    v35 += v36 != 0;
                    v34 += v19;
                  }
                  v23 += v19;
                  v25 += 2;
                  ++v24;
                }
                while ( v23 < v15 );
                v11 = v41;
              }
              v14 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v15, v34, &pv);
              if ( v14 >= 0 )
                v14 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>((void *)v15, v12, &v38);
LABEL_31:
              v18 = v34;
              v13 = v35;
              goto LABEL_7;
            }
            v18 = 0;
            goto LABEL_39;
          }
          v18 = 0;
LABEL_38:
          v14 = -2147024362;
LABEL_39:
          v13 = 0;
          goto LABEL_7;
        }
        v14 = -2147024362;
      }
      v18 = 0;
      v13 = 0;
      goto LABEL_7;
    }
    v18 = 0;
    goto LABEL_38;
  }
  v18 = v15;
  v34 = v15;
  if ( is_mul_ok(v15, 8uLL) )
  {
    v28 = ((v15 * (unsigned __int128)8uLL) >> 64) + 1;
    v14 = CTCoAllocPolicy::Alloc(v16, (unsigned __int8)((v15 * (unsigned __int128)8uLL) >> 64) + 1, 8LL * v15, &pv);
    v37 = v14;
    if ( v14 < 0 )
    {
LABEL_46:
      v12 = 0;
      if ( v14 >= 0 && v15 )
      {
        v30 = pv;
        v31 = 0;
        do
        {
          *v30 = v17;
          *v11 = v17;
          ItemMetadata = CConflictInterrupt::_GetItemMetadata(v29, 2 * v17, v49, (struct CONFLICT_ITEM_METADATA *)v51);
          v29 = 0LL;
          if ( ItemMetadata >= 0 )
            v29 = (CConflictInterrupt *)v53;
          v30[1] = (_DWORD)v29;
          v31 += (_DWORD)v29 != 0;
          v17 += v28;
          ++v11;
          v30 += 2;
        }
        while ( v17 < v15 );
        v35 = v31;
        v12 = 0;
        v14 = v37;
        v11 = v41;
      }
      goto LABEL_31;
    }
    v38 = 0LL;
    if ( is_mul_ok(0LL, 8uLL) )
    {
      v14 = CTCoAllocPolicy::Alloc(v29, v28, 0LL, &v38);
      v37 = v14;
      if ( v14 >= 0 )
      {
        v11 = 0LL;
        v41 = 0LL;
        v39 = 0LL;
        if ( is_mul_ok(v15, (unsigned int)((v15 * (unsigned __int128)8uLL) >> 64) + 4) )
        {
          v14 = CTCoAllocPolicy::Alloc(v29, v28, v15 * (unsigned __int64)(unsigned int)(v28 + 3), &v39);
          v37 = v14;
          v11 = v39;
          v41 = v39;
        }
        else
        {
          v14 = -2147024362;
          v37 = -2147024362;
        }
      }
      goto LABEL_46;
    }
    v18 = v15;
  }
  v12 = 0;
  v14 = -2147024362;
  v13 = 0;
LABEL_7:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v49);
  if ( v14 < 0 )
  {
LABEL_56:
    CoTaskMemFree(pv);
    CoTaskMemFree(v38);
    CoTaskMemFree(v11);
    return (unsigned int)v14;
  }
  *v42 = pv;
  *v43 = v18;
  *v44 = v38;
  *v45 = v12;
  *v46 = v11;
  *v47 = v15;
  *v48 = v13;
  return (unsigned int)v14;
}
