/*
 * XREFs of ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x180170E88
 * Callers:
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18007F170 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x18007FC3C (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::_ScalePrecompute(utl *this, unsigned __int64 a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // r10d
  int v8; // r10d
  bool v9; // zf
  int v10; // ecx
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  int v17; // ecx
  unsigned int v18; // r9d
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // [rsp+10h] [rbp+10h]
  unsigned __int64 v21; // [rsp+10h] [rbp+10h]
  unsigned __int64 v22; // [rsp+18h] [rbp+18h]

  if ( a2 == 10000000 )
  {
    v6 = 1LL;
    LOBYTE(v7) = 0;
    goto LABEL_15;
  }
  v8 = 64;
  v9 = !_BitScanReverse((unsigned int *)&v10, HIDWORD(a2));
  if ( !v9 )
  {
    v8 = v10 + 65;
    a2 >>= (unsigned __int8)v10 + 1;
  }
  LODWORD(v20) = 0;
  LODWORD(v22) = 0;
  v11 = a2;
  _BitScanReverse(&v12, 0x989680u);
  v7 = 31 - v12 + v8;
  HIDWORD(v20) = 10000000 << (31 - v12);
  HIDWORD(v22) = v20 % (unsigned int)a2;
  v13 = v20 / (unsigned int)a2;
  LODWORD(v21) = v22 / (unsigned int)a2;
  v14 = ((v22 / (unsigned int)a2) >> 32) + v13;
  HIDWORD(v21) = v14;
  v15 = HIDWORD(v14);
  v16 = v22 % (unsigned int)a2;
  v9 = !_BitScanReverse((unsigned int *)&v17, v15);
  if ( v9 )
  {
    if ( (unsigned int)v16 < v11 >> 1 )
    {
LABEL_11:
      v6 = v21;
      goto LABEL_14;
    }
  }
  else
  {
    v7 -= v17 + 1;
    v18 = (unsigned int)v21 >> v17;
    v19 = v21 >> ((unsigned __int8)v17 + 1);
    LODWORD(v21) = v19;
    HIDWORD(v21) = HIDWORD(v19) | ((_DWORD)v15 << (32 - (v17 + 1)));
    if ( (v18 & 1) == 0 )
      goto LABEL_11;
  }
  v9 = v21 == -1LL;
  v6 = v21 + 1;
  LODWORD(v21) = v21 + 1;
  if ( v9 )
  {
    HIDWORD(v21) = 0x80000000;
    --v7;
    goto LABEL_11;
  }
LABEL_14:
  while ( v7 > 1 && (v21 & 1) == 0 )
  {
    --v7;
    v6 >>= 1;
    LOBYTE(v21) = v6;
  }
LABEL_15:
  *a3 = v6;
  *(_BYTE *)a4 = v7;
}
