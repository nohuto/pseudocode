/*
 * XREFs of ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805B3948
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805B4654 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180105910 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     VariantToIDList @ 0x1805EA91C (VariantToIDList.c)
 */

__int64 __fastcall GetUIObjectFromVariant(struct tagVARIANT *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v5; // ebx
  int v8; // esi
  VARTYPE vt; // ax
  LONGLONG llVal; // rax
  IRecordInfo *v11; // xmm1_8
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 **); // rcx
  LPVOID *v13; // r14
  int v14; // edi
  __int64 v15; // rax
  __int64 *v16; // r8
  int v17; // ecx
  _OWORD v19[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v20; // [rsp+60h] [rbp-39h] BYREF
  __int64 v21; // [rsp+70h] [rbp-29h]
  HLOCAL hMem; // [rsp+80h] [rbp-19h] BYREF
  __int64 v23; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v24; // [rsp+90h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-1h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+7h] BYREF
  int v27; // [rsp+A8h] [rbp+Fh] BYREF

  v5 = 0;
  *a4 = 0LL;
  v8 = VariantToIDList(a1, &pv);
  if ( v8 < 0 )
  {
    vt = a1->vt;
    if ( a1->vt == 16396 )
    {
      llVal = a1->llVal;
      if ( !llVal )
        return (unsigned int)v8;
      v11 = *(IRecordInfo **)(llVal + 16);
      *(_OWORD *)&a1->vt = *(_OWORD *)llVal;
      a1->pRecInfo = v11;
      vt = a1->vt;
    }
    if ( vt == 9 )
    {
      v12 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))a1->llVal;
      if ( v12 )
      {
        if ( (**v12)(v12, &GUID_744129e0_cbe5_11ce_8350_444553540000, &v24) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v24 + 56))(v24, &v27) && v27 )
          {
            hMem = 0LL;
            if ( is_mul_ok(v27, 8uLL) )
            {
              v8 = CTLocalAllocPolicy::Alloc((void *)v27, 64, 8LL * v27, &hMem);
              if ( v8 >= 0 )
              {
                v13 = (LPVOID *)hMem;
                LOWORD(v19[0]) = 3;
                v14 = 0;
                v23 = 0LL;
                memset((char *)v19 + 2, 0, 22);
                DWORD2(v19[0]) = 0;
                if ( v27 > 0 )
                {
                  do
                  {
                    v20 = v19[0];
                    v15 = *v24;
                    v21 = *(_QWORD *)&v19[1];
                    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v15 + 80))(v24, &v20, &v26) >= 0
                      && v26 )
                    {
                      if ( (**(int (__fastcall ***)(__int64, GUID *, HLOCAL *))v26)(
                             v26,
                             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                             &hMem) >= 0 )
                      {
                        v16 = &v23;
                        if ( v14 )
                          v16 = 0LL;
                        (*(void (__fastcall **)(HLOCAL, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)hMem + 32LL))(
                          hMem,
                          0LL,
                          v16,
                          &v13[v14]);
                        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                    }
                    v17 = v27;
                    DWORD2(v19[0]) = ++v14;
                  }
                  while ( v14 < v27 );
                  if ( v23 )
                  {
                    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *, GUID *, _QWORD, void **))(*(_QWORD *)v23 + 80LL))(
                           v23,
                           a2,
                           (unsigned int)v27,
                           v13,
                           &GUID_0000010e_0000_0000_c000_000000000046,
                           0LL,
                           a4);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                    v17 = v27;
                  }
                  if ( v17 > 0 )
                  {
                    do
                      CoTaskMemFree(v13[v5++]);
                    while ( v5 < v27 );
                  }
                }
                LocalFree(v13);
              }
            }
            else
            {
              v8 = -2147024362;
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v24 + 16))(v24);
        }
      }
    }
  }
  else
  {
    v8 = SHGetUIObjectFromFullPIDL((LPCITEMIDLIST)pv, a2, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
