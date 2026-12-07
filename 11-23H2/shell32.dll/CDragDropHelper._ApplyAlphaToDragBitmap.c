/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r12
  int *v8; // rsi
  HGDIOBJ v9; // rbp
  HDC v10; // rcx
  HGDIOBJ v11; // rdx
  int v12; // eax
  int v13; // r11d
  struct tagRGBQUAD *v14; // r10
  int v15; // edx
  HANDLE CurrentProcess; // rax
  int v17; // r13d
  int v18; // ecx
  int v19; // r9d
  int v20; // eax
  __int64 v21; // r14
  int v22; // r15d
  int v23; // r10d
  int v24; // edx
  int v25; // r12d
  int v26; // r11d
  int v27; // ebp
  int v28; // edi
  int v29; // eax
  int v30; // ecx
  __int64 v31; // rax
  int v32; // r9d
  unsigned __int8 *i; // r8
  int v34; // ecx
  __int16 v35; // ax
  HGDIOBJ h; // [rsp+58h] [rbp-60h] BYREF
  CDragDropHelper *v38; // [rsp+60h] [rbp-58h]
  HDC v39; // [rsp+68h] [rbp-50h]
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+70h] [rbp-48h] BYREF

  v3 = this;
  v38 = this;
  v4 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v39 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v39;
    if ( v39 )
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
        v13 = *((_DWORD *)v3 + 19) * *v8;
        v14 = (struct tagRGBQUAD *)*((_QWORD *)v3 + 14);
        if ( v13 )
        {
          do
          {
            --v13;
            if ( !v14->rgbReserved && *(_DWORD *)v14 )
            {
              v14->rgbReserved = -1;
            }
            v15 = *((_DWORD *)v3 + 24);
            if ( v15 != -1 && IsColorKey(*v14, v15) )
            {
              *v14 = 0;
            }
            ++v14;
          }
          while ( v13 );
          v12 = *v8;
        }
        if ( *((int *)v3 + 19) > 300 || v12 > 300 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( !GetProcessUIContextInformation(CurrentProcess, &UIContext)
            || UIContext.ProcessUIContext != PROCESS_UICONTEXT_IMMERSIVE )
          {
            v17 = *((_DWORD *)v3 + 20);
            v18 = *((_DWORD *)v3 + 21);
            v19 = *((_DWORD *)v3 + 19);
            v20 = *v8;
            v21 = *((_QWORD *)v3 + 14);
            v22 = *v8 - v17;
            if ( v22 <= v17 )
            {
              v22 = *((_DWORD *)v3 + 20);
            }
            v23 = *((_DWORD *)v3 + 19) - v18;
            v24 = v23;
            if ( v23 <= v18 )
            {
              v24 = *((_DWORD *)v3 + 21);
            }
            if ( v19 > 0 )
            {
              v25 = *((_DWORD *)v3 + 21);
              v26 = v18 - v19;
              do
              {
                v27 = 0;
                if ( v20 > 0 )
                {
                  v28 = v17;
                  do
                  {
                    if ( *(_BYTE *)(v21 + 3) )
                    {
                      v29 = v28;
                      if ( v27 >= v17 )
                      {
                        v29 = v27 - v17;
                      }
                      v30 = v26;
                      if ( v19 >= v25 )
                      {
                        v30 = v23;
                      }
                      v31 = (100000 - 100000LL * v30 / v24)
                          * (100000 - 100000LL * v29 / v22)
                          * *(unsigned __int8 *)(v21 + 3)
                          / 10000000000LL;
                      if ( v31 <= 255 )
                      {
                        if ( v31 < 0 )
                        {
                          LOBYTE(v31) = 0;
                        }
                      }
                      else
                      {
                        LOBYTE(v31) = -1;
                      }
                      *(_BYTE *)(v21 + 3) = v31;
                    }
                    v20 = *v8;
                    ++v27;
                    --v28;
                    v21 += 4LL;
                  }
                  while ( v27 < *v8 );
                }
                --v19;
                --v23;
                ++v26;
              }
              while ( v19 > 0 );
              v3 = v38;
              hdcSrc = v39;
              v9 = h;
            }
          }
        }
        v32 = *((_DWORD *)v3 + 19) * *v8;
        for ( i = (unsigned __int8 *)*((_QWORD *)v3 + 14); v32; --v32 )
        {
          v34 = (3 * i[3]) >> 2;
          v35 = (unsigned __int8)v34 * i[2];
          i[3] = v34;
          i[2] = (unsigned __int16)(v35 + 255) >> 8;
          i[1] = (unsigned __int16)((unsigned __int8)v34 * i[1] + 255) >> 8;
          *i = (unsigned __int16)((unsigned __int8)v34 * *i + 255) >> 8;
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
