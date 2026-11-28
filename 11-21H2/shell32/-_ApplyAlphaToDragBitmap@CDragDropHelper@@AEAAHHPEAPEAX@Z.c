/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x18016656E
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x18029F8AC (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18006E61C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x18029CC8C (-IsColorKey@@YAHUtagRGBQUAD@@K@Z.c)
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r15
  int *v8; // rsi
  HGDIOBJ v9; // rbp
  HDC v10; // rcx
  HGDIOBJ v11; // rdx
  int v12; // eax
  int v13; // ecx
  int v14; // r8d
  struct tagRGBQUAD *v15; // r10
  int v16; // r11d
  unsigned int v17; // edx
  HANDLE CurrentProcess; // rax
  int v19; // r13d
  int v20; // ecx
  int v21; // r9d
  __int64 v22; // r14
  int v23; // r12d
  int v24; // r10d
  int v25; // eax
  int v26; // eax
  int v27; // r11d
  int v28; // r15d
  int v29; // ebp
  int v30; // edi
  int v31; // eax
  int v32; // ecx
  __int64 v33; // rax
  int v34; // r8d
  unsigned __int8 *i; // r9
  int v36; // ecx
  __int16 v37; // ax
  int v39; // [rsp+54h] [rbp-64h]
  HGDIOBJ h; // [rsp+58h] [rbp-60h] BYREF
  CDragDropHelper *v41; // [rsp+60h] [rbp-58h]
  HDC v42; // [rsp+68h] [rbp-50h]
  int v43; // [rsp+70h] [rbp-48h] BYREF

  v3 = this;
  v41 = this;
  v4 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v42 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v42;
    if ( v42 )
    {
      v8 = (int *)((char *)v3 + 72);
      if ( (int)Create32BitHBITMAP(*((HDC *)v3 + 8), (const struct tagSIZE *)v3 + 9, a3, (HBITMAP *)&h) >= 0 )
      {
        v9 = h;
        v10 = (HDC)*((_QWORD *)v3 + 8);
        v11 = h;
        *((_QWORD *)v3 + 14) = *a3;
        SelectObject(v10, v11);
        SelectObject(hdcSrc, *((HGDIOBJ *)v3 + 11));
        BitBlt(*((HDC *)v3 + 8), 0, 0, *v8, *((_DWORD *)v3 + 19), hdcSrc, 0, 0, 0xCC0020u);
        v12 = *v8;
        v13 = *((_DWORD *)v3 + 19);
        v14 = *v8;
        v15 = (struct tagRGBQUAD *)*((_QWORD *)v3 + 14);
        v16 = v13 * *v8;
        if ( v16 )
        {
          do
          {
            --v16;
            if ( !v15->rgbReserved && *(_DWORD *)v15 )
              v15->rgbReserved = -1;
            v17 = *((_DWORD *)v3 + 24);
            if ( v17 != -1 && (unsigned int)IsColorKey(*v15, v17) )
              *v15 = 0;
            ++v15;
          }
          while ( v16 );
          v12 = *((_DWORD *)v3 + 18);
          v14 = v12;
          v13 = *((_DWORD *)v3 + 19);
        }
        if ( v13 > 300 || v12 > 300 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &v43) && v43 == 1 )
          {
            v14 = *v8;
          }
          else
          {
            v19 = *((_DWORD *)v3 + 20);
            v20 = *((_DWORD *)v3 + 21);
            v21 = *((_DWORD *)v3 + 19);
            v14 = *v8;
            v22 = *((_QWORD *)v3 + 14);
            v23 = *v8 - v19;
            if ( v23 <= v19 )
              v23 = *((_DWORD *)v3 + 20);
            v24 = *((_DWORD *)v3 + 19) - v20;
            v25 = v24;
            if ( v24 <= v20 )
              v25 = *((_DWORD *)v3 + 21);
            v39 = v25;
            if ( v21 > 0 )
            {
              v26 = *v8;
              v27 = v20 - v21;
              v28 = *((_DWORD *)v3 + 21);
              do
              {
                v29 = 0;
                if ( v26 <= 0 )
                {
                  v26 = v14;
                }
                else
                {
                  v30 = v19;
                  do
                  {
                    if ( *(_BYTE *)(v22 + 3) )
                    {
                      v31 = v30;
                      if ( v29 >= v19 )
                        v31 = v29 - v19;
                      v32 = v27;
                      if ( v21 >= v28 )
                        v32 = v24;
                      v33 = (100000 - 100000LL * v32 / v39)
                          * (100000 - 100000LL * v31 / v23)
                          * *(unsigned __int8 *)(v22 + 3)
                          / 10000000000LL;
                      if ( v33 <= 255 )
                      {
                        if ( v33 < 0 )
                          LOBYTE(v33) = 0;
                      }
                      else
                      {
                        LOBYTE(v33) = -1;
                      }
                      *(_BYTE *)(v22 + 3) = v33;
                    }
                    v26 = *v8;
                    ++v29;
                    --v30;
                    v22 += 4LL;
                  }
                  while ( v29 < *v8 );
                  v14 = *v8;
                }
                --v21;
                --v24;
                ++v27;
              }
              while ( v21 > 0 );
              v3 = v41;
              hdcSrc = v42;
              v9 = h;
            }
          }
        }
        v34 = *((_DWORD *)v3 + 19) * v14;
        for ( i = (unsigned __int8 *)*((_QWORD *)v3 + 14); v34; --v34 )
        {
          v36 = (3 * i[3]) >> 2;
          v37 = (unsigned __int8)v36 * i[2];
          i[3] = v36;
          i[2] = (unsigned __int16)(v37 + 255) >> 8;
          i[1] = (unsigned __int16)((unsigned __int8)v36 * i[1] + 255) >> 8;
          *i = (unsigned __int16)((unsigned __int8)v36 * *i + 255) >> 8;
          i += 4;
        }
        DeleteObject(*((HGDIOBJ *)v3 + 11));
        *((_QWORD *)v3 + 11) = v9;
        v4 = 1;
      }
      DeleteObject(hdcSrc);
    }
  }
  return v4;
}
