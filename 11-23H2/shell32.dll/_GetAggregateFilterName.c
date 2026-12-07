/*
 * XREFs of ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z
 * Callers:
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     SHFormatMessageArg
 */

__int64 __fastcall _GetAggregateFilterName(unsigned __int16 **a1, unsigned int a2, unsigned __int16 **a3)
{
  unsigned __int16 **v3; // r13
  __int64 v4; // rbp
  HINSTANCE v6; // rcx
  DWORD v7; // esi
  unsigned int v8; // edi
  unsigned __int64 v9; // rcx
  int v10; // r14d
  signed int v11; // ebx
  int v12; // eax
  unsigned int v13; // edx
  WCHAR *v14; // rdi
  __int64 v15; // r14
  int v16; // eax
  LPVOID pv; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int16 **v19; // [rsp+48h] [rbp-260h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v3 = a3;
  v19 = a3;
  v4 = a2;
  v6 = g_hinst;
  *a3 = 0LL;
  if ( LoadStringW(v6, 0x8550u, Buffer, 260) )
  {
    v7 = 1;
    v8 = 0;
    v10 = lstrlenW(Buffer);
    while ( v8 < (unsigned int)v4 )
    {
      v9 = lstrlenW(a1[v8]) + v7;
      if ( (unsigned int)v9 < v7 )
      {
        return (unsigned int)-2147024362;
      }
      v7 = v9;
      v11 = 0;
      if ( v8 )
      {
        v12 = -1;
        v13 = v9;
        v9 = (unsigned int)(v10 + v9);
        if ( (unsigned int)v9 >= v13 )
        {
          v12 = v9;
        }
        v7 = v12;
        v11 = (unsigned int)v9 < v13 ? 0x80070216 : 0;
      }
      ++v8;
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
    }
    v11 = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)v9, 1, v7, &pv);
    if ( v11 >= 0 )
    {
      v14 = (WCHAR *)pv;
      if ( !(_DWORD)v4 )
      {
        goto LABEL_20;
      }
      v15 = 0LL;
      do
      {
        if ( *v14 )
        {
          v16 = SHFormatMessageArg(0x400u, Buffer, 0, 0, v14, v7, v14, a1[v15]);
        }
        else
        {
          v16 = StringCchCopyW((char *)v14, v7, (char *)a1[v15]);
        }
        ++v15;
        v11 = v16;
        --v4;
      }
      while ( v4 );
      v3 = v19;
      if ( v16 >= 0 )
      {
LABEL_20:
        *v3 = v14;
        v14 = 0LL;
      }
      CoTaskMemFree(v14);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v11;
}
