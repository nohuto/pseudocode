/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1802554A8
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1802550D0 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x180253F34 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     ?IsCompatibleVarType@@YAHGG@Z @ 0x180255948 (-IsCompatibleVarType@@YAHGG@Z.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(HDSA *a1, __int64 a2)
{
  HRESULT v4; // edi
  struct _DSA *v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int16 v8; // r12
  __int16 v9; // ax
  unsigned __int16 v10; // r10
  LPVOID v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rax
  int v14; // ebx
  int v15; // ecx
  __int64 v16; // r14
  unsigned __int16 *ItemPtr; // rax
  const PROPVARIANT *v18; // r9
  PWSTR bstrVal; // rax
  __int128 *QuadPart; // rax
  __int128 v21; // xmm0
  _OWORD *v22; // rax
  _OWORD *v24; // [rsp+20h] [rbp-50h]
  int v25; // [rsp+28h] [rbp-48h]
  __int128 v26; // [rsp+30h] [rbp-40h]
  LPVOID v27; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+50h] [rbp-20h]
  PWSTR ppszOut; // [rsp+58h] [rbp-18h] BYREF

  v4 = -2147024809;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( a1 )
  {
    v5 = *a1;
    v4 = 0;
    if ( *a1 )
    {
      v6 = *(int *)v5;
      if ( (_DWORD)v6 )
      {
        v4 = -2147286953;
        v8 = *(_WORD *)DSA_GetItemPtr(v5, 0);
        if ( v8 == 8 )
        {
          v8 = 31;
        }
        else if ( (v8 & 0x1000) != 0 )
        {
          return (unsigned int)v4;
        }
        v9 = CRGTypeSizes::operator[](v7, v8);
        if ( (v10 & (unsigned __int16)v9) != 0 )
        {
          v4 = -2147024882;
          v26 = 0LL;
          v11 = CoTaskMemAlloc((unsigned __int16)(v10 & v9) * (unsigned int)v6);
          v27 = v11;
          v12 = v11;
          if ( v11 )
          {
            v24 = v11;
            v13 = v6;
            v14 = 0;
            v15 = 0;
            DWORD2(v26) = 0;
            v4 = 0;
            v25 = 0;
            v16 = 0LL;
            v29 = v13;
            while ( 1 )
            {
              if ( v16 >= v13 )
              {
                LOWORD(v26) = v8 | 0x1000;
                *(_OWORD *)a2 = v26;
                *(_QWORD *)(a2 + 16) = v27;
                return (unsigned int)v4;
              }
              ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(*a1, v15);
              if ( !(unsigned int)IsCompatibleVarType(*ItemPtr, v8) )
                goto LABEL_33;
              if ( v8 <= 0x13u )
                break;
              switch ( v8 )
              {
                case 0x14u:
                case 0x15u:
                  goto LABEL_21;
                case 0x1Fu:
                  v4 = PropVariantToStringAlloc(v18, &ppszOut);
                  if ( v4 >= 0 )
                  {
                    bstrVal = ppszOut;
LABEL_22:
                    v12[v16] = bstrVal;
LABEL_20:
                    DWORD2(v26) = ++v14;
                  }
LABEL_34:
                  v22 = v24;
                  goto LABEL_35;
                case 0x40u:
                  goto LABEL_21;
              }
              if ( v8 != 72 )
                goto LABEL_33;
              QuadPart = (__int128 *)v18->hVal.QuadPart;
              if ( !QuadPart )
                goto LABEL_33;
              v21 = *QuadPart;
              v22 = v24;
              v4 = 0;
              DWORD2(v26) = ++v14;
              *v24 = v21;
LABEL_35:
              v15 = v25 + 1;
              v24 = v22 + 1;
              v13 = v29;
              ++v16;
              ++v25;
              if ( v4 < 0 )
              {
                CoTaskMemFree(v12);
                return (unsigned int)v4;
              }
            }
            if ( v8 != 19 )
            {
              if ( v8 == 2 )
                goto LABEL_19;
              if ( v8 != 3 )
              {
                if ( v8 == 5 )
                {
LABEL_21:
                  bstrVal = v18->bstrVal;
                  goto LABEL_22;
                }
                if ( v8 != 11 && v8 != 18 )
                {
LABEL_33:
                  v4 = -2147286953;
                  goto LABEL_34;
                }
LABEL_19:
                *((_WORD *)v12 + v16) = v18->iVal;
                goto LABEL_20;
              }
            }
            *((_DWORD *)v12 + v16) = v18->lVal;
            goto LABEL_20;
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
