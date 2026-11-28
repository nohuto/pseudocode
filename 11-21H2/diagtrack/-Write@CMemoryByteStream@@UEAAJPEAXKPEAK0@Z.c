/*
 * XREFs of ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180286340
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x180177C6C (WPP_SF_d_ea_180177C6C.c)
 *     WPP_SF_ @ 0x180178598 (WPP_SF_.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall CMemoryByteStream::Write(CMemoryByteStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  size_t v5; // r14
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  unsigned int v12; // eax
  char *v13; // rbp
  unsigned int v14; // edi
  unsigned int v15; // ecx
  const void *v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // ecx

  v4 = 0;
  v5 = a3;
  if ( a2 )
  {
    if ( *((_DWORD *)this + 7) )
    {
      v4 = -2147024891;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v10 = 18;
        goto LABEL_5;
      }
    }
    else
    {
      v11 = *((unsigned int *)this + 6);
      v12 = v11 + a3;
      if ( (unsigned int)v11 + a3 >= (unsigned int)v11 )
      {
        v13 = (char *)*((_QWORD *)this + 1);
        if ( !v13 || *((_DWORD *)this + 5) < v12 )
        {
          v14 = 4096;
          if ( *((_DWORD *)this + 5) >= 0x1000u && (v14 = *((_DWORD *)this + 5), v14 >= 0x2000001) )
          {
            v14 = v12 + 0x1000000;
          }
          else if ( v14 < v12 )
          {
            while ( 1 )
            {
              v15 = 2 * v14;
              if ( v14 >= 2 * v14 )
                break;
              v14 *= 2;
              if ( v15 >= v12 )
                goto LABEL_26;
            }
            v4 = -2147024882;
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v10 = 20;
              goto LABEL_5;
            }
            return v4;
          }
LABEL_26:
          v13 = (char *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
          if ( !v13 )
          {
            v4 = -2147024882;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x15u,
                (__int64)&WPP_05985a678fdc3a6607415b4d21aa3bf4_Traceguids,
                v14);
            return v4;
          }
          v16 = (const void *)*((_QWORD *)this + 1);
          if ( v16 )
          {
            v17 = *((_DWORD *)this + 4);
            if ( v17 >= v14 )
              v17 = v14;
            memcpy_0(v13, v16, v17);
            operator delete[](*((void **)this + 1));
          }
          v11 = *((unsigned int *)this + 6);
          *((_QWORD *)this + 1) = v13;
          *((_DWORD *)this + 5) = v14;
        }
        memcpy_0(&v13[v11], a2, v5);
        *((_DWORD *)this + 6) += v5;
        v18 = *((_DWORD *)this + 6);
        if ( v18 <= *((_DWORD *)this + 4) )
          v18 = *((_DWORD *)this + 4);
        *((_DWORD *)this + 4) = v18;
        if ( a4 )
          *a4 = v5;
        return v4;
      }
      v4 = -2147024785;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v10 = 19;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v4 = -2147024809;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 17;
LABEL_5:
      WPP_SF_(v9[2], v10, (__int64)&WPP_05985a678fdc3a6607415b4d21aa3bf4_Traceguids);
    }
  }
  return v4;
}
