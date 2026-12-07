/*
 * XREFs of ?GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSidResolver::GetSidStringForPermissions(
        CSidResolver *this,
        struct ISharePermissionList *a2,
        char a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // esi
  signed int v9; // ebx
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // esi
  int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int16 *v19; // rax
  __int64 v20; // rax
  char *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  signed __int64 v24; // r9
  __int16 v25; // ax
  char *v26; // rax
  int v28; // [rsp+20h] [rbp-E0h]
  unsigned int v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v30; // [rsp+38h] [rbp-C8h] BYREF
  CSidResolver *v31; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v34[3]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v35[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  v31 = this;
  v9 = -2147467261;
  if ( a2 && a4 )
  {
    v10 = *(_QWORD *)a2;
    v11 = 0LL;
    v30 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct ISharePermissionList *, unsigned int *))(v10 + 32))(a2, v34);
    if ( v9 >= 0 )
    {
      v29 = 0;
      while ( v4 < v34[0] )
      {
        v9 = (*(__int64 (__fastcall **)(struct ISharePermissionList *, _QWORD, LPVOID *, int *))(*(_QWORD *)a2 + 40LL))(
               a2,
               v4,
               &pv,
               &v33);
        if ( v9 >= 0 )
        {
          if ( ((a3 & 1) != 0 || v33 != 3) && v33 != -1 && v33 != 4 )
          {
            v9 = CSidResolver::_AddSidElementLength(this, (const unsigned __int16 *)pv, &v29);
          }
          CoTaskMemFree(pv);
        }
        ++v4;
        if ( v9 < 0 )
        {
          goto LABEL_48;
        }
      }
      if ( v29 )
      {
        v14 = v29 - 1;
        v15 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, 0LL, v29 - 1, v28, (char **)&v30);
        v11 = v30;
        v9 = v15;
        if ( v15 >= 0 )
        {
          v16 = 0;
          while ( v16 < v34[0] )
          {
            v9 = (*(__int64 (__fastcall **)(struct ISharePermissionList *, _QWORD, LPVOID *, int *))(*(_QWORD *)a2 + 40LL))(
                   a2,
                   v16,
                   &pv,
                   &v33);
            if ( v9 >= 0 )
            {
              if ( ((a3 & 1) != 0 || v33 != 3) && v33 != -1 && v33 != 4 )
              {
                if ( *v11 )
                {
                  v17 = v14 + 1;
                  if ( (unsigned __int64)(v17 - 1) > 0x7FFFFFFE )
                  {
                    v9 = -2147024809;
                  }
                  else
                  {
                    v18 = (unsigned int)v17;
                    v19 = v11;
                    do
                    {
                      if ( !*v19 )
                      {
                        break;
                      }
                      ++v19;
                      --v18;
                    }
                    while ( v18 );
                    v9 = v18 == 0 ? 0x80070057 : 0;
                    if ( v18 )
                    {
                      v20 = v17 - v18;
                    }
                    else
                    {
                      v20 = 0LL;
                    }
                    if ( v18 )
                    {
                      v21 = (char *)&v11[v20];
                      v22 = v17 - v20;
                      if ( v17 != v20 )
                      {
                        v23 = 2147483646LL;
                        v24 = (char *)L";" - v21;
                        do
                        {
                          if ( !v23 )
                          {
                            break;
                          }
                          v25 = *(_WORD *)&v21[v24];
                          if ( !v25 )
                          {
                            break;
                          }
                          *(_WORD *)v21 = v25;
                          --v23;
                          v21 += 2;
                          --v22;
                        }
                        while ( v22 );
                      }
                      v26 = v21 - 2;
                      if ( v22 )
                      {
                        v26 = v21;
                      }
                      v9 = v22 == 0 ? 0x8007007A : 0;
                      *(_WORD *)v26 = 0;
                    }
                  }
                }
                if ( v9 >= 0 )
                {
                  v9 = StringCchPrintfW(v35, 260LL, L"%s:%s", *((_QWORD *)v31 + 3), pv);
                  if ( v9 >= 0 )
                  {
                    v9 = StringCchCatW(v11, v14 + 1, (char *)v35);
                  }
                }
              }
              CoTaskMemFree(pv);
            }
            ++v16;
            if ( v9 < 0 )
            {
              CoTaskMemFree(v11);
              v11 = 0LL;
              break;
            }
          }
        }
      }
    }
LABEL_48:
    *a4 = v11;
  }
  return (unsigned int)v9;
}
