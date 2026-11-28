/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1801EA28C
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801E9890 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1801F1EC0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(HDSA *a1, __int64 a2)
{
  HRESULT v4; // edi
  struct _DSA *v5; // rcx
  __int64 v6; // r14
  unsigned __int16 v7; // r15
  unsigned int v8; // ecx
  bool v9; // zf
  _QWORD *v10; // rsi
  __int64 v11; // rax
  int v12; // ecx
  int v13; // ebx
  __int64 i; // r14
  const PROPVARIANT *ItemPtr; // rax
  __int128 *QuadPart; // rax
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  LPVOID v19; // xmm1_8
  PWSTR ppszOut; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h]
  __int128 v23; // [rsp+30h] [rbp-20h]
  _QWORD *v24; // [rsp+40h] [rbp-10h]
  int v26; // [rsp+A0h] [rbp+50h]
  _OWORD *v27; // [rsp+A8h] [rbp+58h]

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
        v7 = *(_WORD *)g_pfn_DSA_GetItemPtr(v5, 0);
        if ( v7 == 8 )
        {
          v7 = 31;
        }
        else if ( (v7 & 0x1000) != 0 )
        {
          return (unsigned int)v4;
        }
        v8 = v7 & 0xFFF;
        if ( v8 > 0x1F )
        {
          if ( v8 - 64 > 9 )
          {
            v9 = v8 == 4095;
            LOBYTE(v8) = 16;
            if ( !v9 )
              LOBYTE(v8) = 32;
          }
          else
          {
            LOWORD(v8) = word_1802D3DD8[v7 & 0xFFF];
          }
        }
        else
        {
          LOWORD(v8) = *((_WORD *)&CRGTypeSizes::m_ucTypeSizesA + (v7 & 0xFFF));
        }
        if ( (v8 & 0x1F) != 0 )
        {
          v4 = -2147024882;
          v23 = 0LL;
          v24 = CoTaskMemAlloc((v8 & 0x1F) * (unsigned int)v6);
          v10 = v24;
          if ( v24 )
          {
            DWORD2(v23) = 0;
            v26 = 0;
            v11 = v6;
            LOWORD(v23) = v7 | 0x1000;
            v12 = 0;
            v22 = v6;
            v4 = 0;
            v27 = v24;
            v13 = 0;
            for ( i = 0LL; ; ++i )
            {
              if ( i >= v11 )
              {
                v19 = v24;
                *(_OWORD *)a2 = v23;
                *(_QWORD *)(a2 + 16) = v19;
                return (unsigned int)v4;
              }
              ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*a1, v12);
              if ( ItemPtr->vt != v7
                && (ItemPtr->vt != 8 || v7 != 31)
                && (ItemPtr->vt || v7 != 1)
                && (ItemPtr->vt != 1 || v7) )
              {
                goto LABEL_24;
              }
              if ( v7 <= 0x13u )
                break;
              switch ( v7 )
              {
                case 0x14u:
                case 0x15u:
                  goto LABEL_44;
                case 0x1Fu:
                  v4 = PropVariantToStringAlloc(ItemPtr, &ppszOut);
                  if ( v4 >= 0 )
                  {
                    ++v13;
                    v10[i] = ppszOut;
                    DWORD2(v23) = v13;
                  }
                  goto LABEL_46;
                case 0x40u:
                  goto LABEL_44;
              }
              if ( v7 != 72 )
                goto LABEL_24;
              QuadPart = (__int128 *)ItemPtr->hVal.QuadPart;
              if ( !QuadPart )
              {
                v4 = -2147286953;
                goto LABEL_46;
              }
              v17 = *QuadPart;
              v18 = v27;
              ++v13;
              v4 = 0;
              DWORD2(v23) = v13;
              *v27 = v17;
LABEL_47:
              v12 = v26 + 1;
              v27 = v18 + 1;
              v11 = v22;
              ++v26;
              if ( v4 < 0 )
              {
                CoTaskMemFree(v10);
                return (unsigned int)v4;
              }
            }
            if ( v7 != 19 )
            {
              if ( v7 == 2 )
              {
LABEL_32:
                *((_WORD *)v10 + i) = ItemPtr->iVal;
LABEL_45:
                DWORD2(v23) = ++v13;
                goto LABEL_46;
              }
              if ( v7 != 3 )
              {
                if ( v7 == 5 )
                {
LABEL_44:
                  v10[i] = ItemPtr->hVal.QuadPart;
                  goto LABEL_45;
                }
                if ( v7 != 11 && v7 != 18 )
                {
LABEL_24:
                  v4 = -2147286953;
LABEL_46:
                  v18 = v27;
                  goto LABEL_47;
                }
                goto LABEL_32;
              }
            }
            *((_DWORD *)v10 + i) = ItemPtr->lVal;
            goto LABEL_45;
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
