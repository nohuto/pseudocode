/*
 * XREFs of NtfsRepairLogGetBinaryData
 * Callers:
 *     NtfsRepairLogGetMsg
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairLogGetBinaryData(
        __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned __int16 v6; // bp
  _WORD *v7; // rsi
  unsigned int v8; // r15d
  unsigned int v11; // edi
  unsigned __int16 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // r13d
  __int64 v17; // [rsp+20h] [rbp-38h]
  wchar_t *DstBuf; // [rsp+60h] [rbp+8h]

  v5 = 0;
  v6 = a2;
  v7 = a4;
  v8 = a3;
  if ( a3 >= 2 )
  {
    *a4 = 0;
  }
  v11 = ((unsigned int)a2 + 15) >> 4;
  if ( v11 )
  {
    while ( 1 )
    {
      --v11;
      if ( v8 < 0x86 )
      {
        break;
      }
      v12 = 0;
      while ( v6 )
      {
        LODWORD(v17) = *(unsigned __int8 *)(v12 + a1);
        _snwprintf_s(&v7[3 * v12], 4uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%02x ", v17);
        DstBuf = &v7[v12 + 48];
        if ( isprint(*(unsigned __int8 *)(v12 + a1)) )
        {
          LODWORD(v17) = *(unsigned __int8 *)(v12 + a1);
          _snwprintf_s(DstBuf, 2uLL, 1uLL, L"%c", v17);
        }
        else
        {
          *DstBuf = 46;
        }
        ++v12;
        --v6;
        if ( v12 >= 0x10u )
        {
          goto LABEL_13;
        }
      }
      do
      {
        v13 = 3LL * v12;
        v7[v13 + 2] = 32;
        v14 = v12++;
        *(_DWORD *)&v7[v13] = 4128831;
        v7[v14 + 48] = 46;
      }
      while ( v12 < 0x10u );
LABEL_13:
      *((_DWORD *)v7 + 32) = 655373;
      a1 += 16LL;
      v7[66] = 0;
      v8 -= 132;
      v7 += 66;
      if ( !v11 )
      {
        goto LABEL_16;
      }
    }
    v5 = -2147483643;
  }
LABEL_16:
  v15 = a3 - v8;
  *a5 = v15;
  if ( v15 )
  {
    *a5 = v15 + 2;
  }
  return v5;
}
