/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x18021A52C
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180219DB0 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x180216C90 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     DSA_GetItemPtr @ 0x180221CF0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(HDSA *a1, __int64 a2)
{
  int v3; // ebx
  HRESULT v5; // edi
  struct _DSA *v6; // rcx
  __int64 v7; // r14
  unsigned __int16 v8; // r15
  __int16 v9; // ax
  unsigned __int16 v10; // r10
  LPVOID v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r14
  const PROPVARIANT *ItemPtr; // rax
  _OWORD *QuadPart; // rax
  PWSTR bstrVal; // rax
  LPVOID v19; // xmm1_8
  PWSTR ppszOut; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h]
  __int128 v23; // [rsp+30h] [rbp-20h]
  LPVOID v24; // [rsp+40h] [rbp-10h]
  int v26; // [rsp+A0h] [rbp+50h]
  _OWORD *v27; // [rsp+A8h] [rbp+58h]

  v3 = 0;
  v5 = -2147024809;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( a1 )
  {
    v6 = *a1;
    v5 = 0;
    if ( *a1 )
    {
      v7 = *(int *)v6;
      if ( (_DWORD)v7 )
      {
        v5 = -2147286953;
        v8 = *(_WORD *)g_pfn_DSA_GetItemPtr(v6, 0);
        if ( v8 == 8 )
        {
          v8 = 31;
        }
        else if ( (v8 & 0x1000) != 0 )
        {
          return (unsigned int)v5;
        }
        v9 = CRGTypeSizes::operator[](8LL, v8);
        if ( (v10 & (unsigned __int16)v9) != 0 )
        {
          v5 = -2147024882;
          v23 = 0LL;
          v11 = CoTaskMemAlloc((unsigned __int16)(v10 & v9) * (unsigned int)v7);
          v24 = v11;
          v12 = v11;
          if ( v11 )
          {
            DWORD2(v23) = 0;
            v27 = v11;
            v5 = 0;
            LOWORD(v23) = v8 | 0x1000;
            v13 = v7;
            v26 = 0;
            v22 = v7;
            v14 = 0;
            v15 = 0LL;
            while ( 1 )
            {
              if ( v15 >= v13 )
              {
                v19 = v24;
                *(_OWORD *)a2 = v23;
                *(_QWORD *)(a2 + 16) = v19;
                return (unsigned int)v5;
              }
              ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*a1, v14);
              if ( ItemPtr->vt != v8
                && (ItemPtr->vt != 8 || v8 != 31)
                && (ItemPtr->vt || v8 != 1)
                && (ItemPtr->vt != 1 || v8) )
              {
                goto LABEL_18;
              }
              if ( v8 <= 0x13u )
                break;
              if ( v8 == 20 || v8 == 21 )
              {
LABEL_37:
                bstrVal = ItemPtr->bstrVal;
                goto LABEL_38;
              }
              if ( v8 != 31 )
              {
                if ( v8 == 64 )
                  goto LABEL_37;
                if ( v8 == 72 )
                {
                  QuadPart = (_OWORD *)ItemPtr->hVal.QuadPart;
                  if ( QuadPart )
                  {
                    v5 = 0;
                    *v27 = *QuadPart;
                    goto LABEL_39;
                  }
                }
LABEL_18:
                v5 = -2147286953;
                goto LABEL_40;
              }
              v5 = PropVariantToStringAlloc(ItemPtr, &ppszOut);
              if ( v5 >= 0 )
              {
                bstrVal = ppszOut;
LABEL_38:
                v12[v15] = bstrVal;
                goto LABEL_39;
              }
LABEL_40:
              ++v15;
              ++v27;
              v14 = v26 + 1;
              v13 = v22;
              ++v26;
              if ( v5 < 0 )
              {
                CoTaskMemFree(v12);
                return (unsigned int)v5;
              }
            }
            switch ( v8 )
            {
              case 0x13u:
                goto LABEL_27;
              case 2u:
                goto LABEL_26;
              case 3u:
LABEL_27:
                *((_DWORD *)v12 + v15) = ItemPtr->lVal;
                goto LABEL_39;
              case 5u:
                goto LABEL_37;
              case 0xBu:
              case 0x12u:
LABEL_26:
                *((_WORD *)v12 + v15) = ItemPtr->iVal;
LABEL_39:
                DWORD2(v23) = ++v3;
                goto LABEL_40;
            }
            goto LABEL_18;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
