/*
 * XREFs of ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18066163C
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180662404 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x180067530 (SHGetUIObjectFromFullPIDL.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     VariantToIDList @ 0x180698088 (VariantToIDList.c)
 */

__int64 __fastcall GetUIObjectFromVariant(struct tagVARIANT *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v5; // ebx
  int v8; // esi
  LONGLONG llVal; // rax
  IRecordInfo *v10; // xmm1_8
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 **); // rcx
  LPVOID *v12; // r14
  int v13; // edi
  __int64 v14; // rax
  __int64 *v15; // r8
  int v16; // ecx
  _OWORD v18[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v19; // [rsp+60h] [rbp-39h] BYREF
  __int64 v20; // [rsp+70h] [rbp-29h]
  HLOCAL hMem; // [rsp+80h] [rbp-19h] BYREF
  __int64 v22; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v23; // [rsp+90h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-1h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+7h] BYREF
  int v26; // [rsp+A8h] [rbp+Fh] BYREF

  v5 = 0;
  *a4 = 0LL;
  v8 = VariantToIDList(a1, &pv);
  if ( v8 < 0 )
  {
    if ( a1->vt == 16396 )
    {
      llVal = a1->llVal;
      if ( llVal )
      {
        v10 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a1->vt = *(_OWORD *)llVal;
        a1->pRecInfo = v10;
      }
    }
    if ( a1->vt == 9 )
    {
      v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))a1->llVal;
      if ( v11 )
      {
        if ( (**v11)(v11, &GUID_744129e0_cbe5_11ce_8350_444553540000, &v23) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v23 + 56))(v23, &v26) && v26 )
          {
            hMem = 0LL;
            if ( is_mul_ok(v26, 8uLL) )
            {
              v8 = CTLocalAllocPolicy::Alloc((void *)v26, 64, 8LL * v26, &hMem);
              if ( v8 >= 0 )
              {
                v12 = (LPVOID *)hMem;
                LOWORD(v18[0]) = 3;
                v13 = 0;
                v22 = 0LL;
                memset((char *)v18 + 2, 0, 22);
                DWORD2(v18[0]) = 0;
                if ( v26 > 0 )
                {
                  do
                  {
                    v19 = v18[0];
                    v14 = *v23;
                    v20 = *(_QWORD *)&v18[1];
                    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v14 + 80))(v23, &v19, &v25) >= 0
                      && v25 )
                    {
                      if ( (**(int (__fastcall ***)(__int64, GUID *, HLOCAL *))v25)(
                             v25,
                             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                             &hMem) >= 0 )
                      {
                        v15 = &v22;
                        if ( v13 )
                          v15 = 0LL;
                        (*(void (__fastcall **)(HLOCAL, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)hMem + 32LL))(
                          hMem,
                          0LL,
                          v15,
                          &v12[v13]);
                        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                    }
                    v16 = v26;
                    DWORD2(v18[0]) = ++v13;
                  }
                  while ( v13 < v26 );
                  if ( v22 )
                  {
                    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *, GUID *, _QWORD, void **))(*(_QWORD *)v22 + 80LL))(
                           v22,
                           a2,
                           (unsigned int)v26,
                           v12,
                           &GUID_0000010e_0000_0000_c000_000000000046,
                           0LL,
                           a4);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                    v16 = v26;
                  }
                  if ( v16 > 0 )
                  {
                    do
                      CoTaskMemFree(v12[v5++]);
                    while ( v5 < v26 );
                  }
                }
                LocalFree(v12);
              }
            }
            else
            {
              v8 = -2147024362;
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v23 + 16))(v23);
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
