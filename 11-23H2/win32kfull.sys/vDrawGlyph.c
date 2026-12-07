/*
 * XREFs of vDrawGlyph
 * Callers:
 *     vStringBitmapTextOut
 * Callees:
 *     Feature_3108212027__private_IsEnabledDeviceUsage
 */

char __fastcall vDrawGlyph(unsigned int *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // esi
  int v6; // ebp
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // r14
  __int64 v10; // r15
  BOOL v11; // ecx
  BOOL v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // edx
  unsigned int v15; // r9d
  unsigned __int64 v16; // r11
  __int64 v17; // rcx
  char v18; // bp
  __int64 v19; // rsi
  unsigned int v20; // edx
  _BYTE *v21; // r10
  _BYTE *v22; // rcx
  unsigned int i; // r8d
  __int64 v24; // r13
  unsigned int v25; // esi
  unsigned __int8 *v26; // r8
  _BYTE *v27; // r10
  unsigned int v28; // ebx
  unsigned __int16 v29; // dx
  unsigned __int8 *v30; // r8

  v3 = *(_QWORD *)(a3 + 8);
  v5 = *(_DWORD *)(*(_QWORD *)v3 + 8LL);
  v6 = *(_DWORD *)(*(_QWORD *)v3 + 12LL);
  if ( v5 && v6 )
  {
    v7 = *(_DWORD *)(a3 + 16);
    v8 = *(_DWORD *)(a3 + 20);
    v9 = *(_QWORD *)v3 + 16LL;
    v10 = (unsigned int)(v5 + 7) >> 3;
    if ( (v7 & 0x80000000) != 0 )
    {
      if ( v5 <= (signed int)-v7 )
      {
        return v3;
      }
      v11 = Feature_3108212027__private_IsEnabledDeviceUsage() != 0;
      LODWORD(v3) = v5 - v7;
      v5 += v7;
      v7 = 0;
      if ( !v11 )
      {
        v5 = v3;
      }
    }
    if ( v8 < 0 )
    {
      if ( v6 <= -v8 )
      {
        return v3;
      }
      v12 = Feature_3108212027__private_IsEnabledDeviceUsage() != 0;
      LODWORD(v3) = v6 - v8;
      v6 += v8;
      v8 = 0;
      if ( !v12 )
      {
        v6 = v3;
      }
    }
    if ( v7 < *a1 )
    {
      v13 = a1[1];
      if ( v8 < v13 )
      {
        v14 = *a1 - v7;
        if ( v14 >= v5 )
        {
          v14 = v5;
        }
        v15 = v13 - v8;
        if ( v15 >= v6 )
        {
          v15 = v6;
        }
        v16 = (unsigned __int64)a1 + ((unsigned __int64)v7 >> 3) + a2 * v8 + 8;
        v17 = a2;
        v18 = v7 & 7;
        if ( (v7 & 7) != 0 )
        {
          v24 = ((_BYTE)v14 + (_BYTE)v7) & 7;
          v25 = ((v14 + v7) >> 3) - (v7 >> 3);
          do
          {
            v26 = (unsigned __int8 *)v9;
            v27 = (_BYTE *)v16;
            v9 += v10;
            v16 += v17;
            v28 = v25;
            v29 = *v26;
            v30 = v26 + 1;
            while ( v28 )
            {
              LOWORD(v3) = v29 >> v18;
              --v28;
              *v27++ |= v29 >> v18;
              v29 <<= 8;
              if ( v30 != (unsigned __int8 *)v9 )
              {
                LOWORD(v3) = *v30;
                v29 |= v3;
                ++v30;
              }
            }
            if ( (_DWORD)v24 )
            {
              *v27 |= byte_1C031EDF0[v24] & (unsigned __int8)(v29 >> v18);
            }
            v17 = a2;
            --v15;
          }
          while ( v15 );
        }
        else
        {
          v19 = v14 & 7;
          v20 = v14 >> 3;
          do
          {
            v21 = (_BYTE *)v9;
            v22 = (_BYTE *)v16;
            v9 += (unsigned int)v10;
            v16 += a2;
            for ( i = v20; i; --i )
            {
              LOBYTE(v3) = *v21++;
              *v22++ |= v3;
            }
            if ( (_DWORD)v19 )
            {
              LOBYTE(v3) = byte_1C031EDF0[v19] & *v21;
              *v22 |= v3;
            }
            --v15;
          }
          while ( v15 );
        }
      }
    }
  }
  return v3;
}
