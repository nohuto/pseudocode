/*
 * XREFs of UrlFixupW @ 0x180136670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180023468 @ 0x180023468 (sub_180023468.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B1F80 (__report_rangecheckfailure.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 */

HRESULT __stdcall UrlFixupW(PCWSTR pcszUrl, PWSTR pszTranslatedUrl, DWORD cchMax)
{
  void *v5; // r15
  WCHAR *v6; // rsi
  unsigned int v7; // r12d
  unsigned __int64 v8; // rdx
  WCHAR *v9; // r8
  __int64 v10; // r9
  WCHAR v11; // cx
  unsigned __int64 v12; // rdx
  WCHAR *v13; // rbx
  __int64 v14; // rax
  unsigned int v15; // edi
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rax
  HRESULT v18; // ebp
  unsigned int v19; // ebx
  wchar_t **v20; // r14
  PCWSTR *v21; // rdi
  WCHAR v22; // bp
  int v23; // ecx
  wchar_t *v24; // r10
  unsigned int v25; // r9d
  unsigned int v26; // r8d
  unsigned int v27; // r11d
  int v28; // ebx
  int v29; // r13d
  unsigned int v30; // ecx
  __int64 v31; // rax
  int v32; // edi
  WCHAR v33; // r9
  HANDLE v34; // rax
  unsigned int v36; // [rsp+40h] [rbp-10B8h] BYREF
  int v37; // [rsp+44h] [rbp-10B4h]
  unsigned int v38; // [rsp+48h] [rbp-10B0h]
  DWORD v39; // [rsp+4Ch] [rbp-10ACh]
  HRESULT v40; // [rsp+50h] [rbp-10A8h]
  wchar_t *v41; // [rsp+58h] [rbp-10A0h]
  PWSTR v42; // [rsp+60h] [rbp-1098h]
  WCHAR psz1[32]; // [rsp+70h] [rbp-1088h] BYREF
  char v44; // [rsp+B0h] [rbp-1048h] BYREF

  v42 = pszTranslatedUrl;
  v39 = cchMax;
  v40 = 0;
  v36 = 0;
  v5 = 0LL;
  v6 = (WCHAR *)sub_180023468((__int16 *)pcszUrl, &v36, 1);
  if ( v6 )
  {
    v7 = v36;
    if ( v36 <= 0x1F )
    {
      v8 = 0LL;
      if ( v36 )
      {
        v9 = psz1;
        v8 = v36;
        v10 = v36;
        do
        {
          v11 = *v6 + 32;
          if ( (unsigned __int16)(*v6 - 65) > 0x19u )
            v11 = *v6;
          ++v6;
          *v9++ = v11;
          --v10;
        }
        while ( v10 );
      }
      v12 = v8;
      if ( v12 >= 32 )
        _report_rangecheckfailure();
      psz1[v12] = 0;
      if ( pcszUrl == pszTranslatedUrl )
      {
        v13 = (WCHAR *)&v44;
        v14 = -1LL;
        do
          ++v14;
        while ( v6[v14] );
        v15 = v14 + 1;
        if ( (unsigned int)v14 >= 0x800 )
        {
          ProcessHeap = GetProcessHeap();
          Heap = RtlAllocateHeap(ProcessHeap, 0, 2LL * v15);
          v5 = Heap;
          if ( !Heap )
            return -2147024882;
          v13 = (WCHAR *)Heap;
        }
        sub_180022D30(v13, v15, (__int64)v6);
        v6 = v13;
      }
      v19 = 0;
      v20 = &off_180229F00;
      v21 = (PCWSTR *)&off_180229F00;
      do
      {
        if ( !StrCmpW(psz1, *v21) )
          goto LABEL_51;
        ++v19;
        v21 += 3;
      }
      while ( v19 < 0x18 );
      if ( !RegGetValueW(HKEY_CLASSES_ROOT, psz1, L"URL Protocol", 0xFFFFu, 0LL, 0LL, 0LL) )
      {
LABEL_51:
        sub_180134FDC(psz1, v6, pszTranslatedUrl, v39);
        v18 = 0;
        goto LABEL_52;
      }
      v22 = psz1[0];
      v23 = 0;
      v41 = 0LL;
      v37 = 0;
      v24 = 0LL;
      v25 = 0;
      v38 = 0;
      do
      {
        if ( ((_BYTE)v20[2] & 0x10) == 0 )
        {
          v24 = *v20;
          v26 = 0;
          v27 = *((_DWORD *)v20 + 3);
          v28 = 0;
          v29 = 0;
          if ( v22 == **v20 )
          {
            v26 = 150;
          }
          else if ( v22 == v24[1] )
          {
            v26 = 80;
            v29 = 1;
          }
          v30 = 1;
          if ( v27 > 1 )
          {
            do
            {
              v31 = v30;
              v32 = v28;
              v33 = psz1[v30];
              if ( !v33 )
                break;
              ++v30;
              if ( v33 == v24[v31] )
              {
                v26 += 100;
              }
              else if ( v33 == v24[v30 - 2] )
              {
                if ( !v28 )
                  v28 = 1;
                v26 += v32 != 0 ? 100 : 80;
              }
              else if ( v33 == v24[v30] )
              {
                v26 += 80;
                if ( v29 )
                  v26 += 20;
                else
                  v29 = 1;
              }
            }
            while ( v30 < v28 + v27 );
            v7 = v36;
            v25 = v38;
            v22 = psz1[0];
          }
          v23 = v37;
          if ( v7 > v27 )
            v27 = v7;
          if ( (int)(v26 / v27) <= v37 )
          {
            v24 = v41;
          }
          else
          {
            v37 = v26 / v27;
            v23 = v26 / v27;
            v41 = v24;
            if ( (int)(v26 / v27) >= 100 )
              break;
          }
        }
        ++v25;
        v20 += 3;
        v38 = v25;
      }
      while ( v25 < 0x18 );
      v18 = v40;
      if ( v23 < 60 )
        v18 = 1;
      else
        sub_180134FDC(v24, v6, v42, v39);
LABEL_52:
      if ( v5 )
      {
        v34 = GetProcessHeap();
        RtlFreeHeap(v34, 0, v5);
      }
      return v18;
    }
  }
  return 1;
}
