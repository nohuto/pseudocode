/*
 * XREFs of vDrawGlyph
 * Callers:
 *     vStringBitmapTextOut
 * Callees:
 *     Feature_3108212027__private_IsEnabledDeviceUsage
 */

char __fastcall vDrawGlyph(unsigned int *a1, unsigned int a2, PGLYPHPOS a3)
{
  GLYPHDEF *pgdf; // rax
  int cx; // esi
  int cy; // ebp
  unsigned int x; // ebx
  LONG y; // edi
  __int64 aj; // r14
  __int64 v10; // r15
  _BOOL8 v11; // rcx
  _BOOL8 v12; // rcx
  unsigned int v13; // r9d
  unsigned int v14; // edx
  unsigned int v15; // r9d
  char *v16; // r11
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

  pgdf = a3->pgdf;
  cx = pgdf->pgb->sizlBitmap.cx;
  cy = pgdf->pgb->sizlBitmap.cy;
  if ( cx && cy )
  {
    x = a3->ptl.x;
    y = a3->ptl.y;
    aj = (__int64)pgdf->pgb->aj;
    v10 = (unsigned int)(cx + 7) >> 3;
    if ( (x & 0x80000000) != 0 )
    {
      if ( cx <= (signed int)-x )
      {
        return (char)pgdf;
      }
      v11 = (unsigned int)Feature_3108212027__private_IsEnabledDeviceUsage() != 0;
      LODWORD(pgdf) = cx - x;
      cx += x;
      x = 0;
      if ( !v11 )
      {
        cx = (int)pgdf;
      }
    }
    if ( y < 0 )
    {
      if ( cy <= -y )
      {
        return (char)pgdf;
      }
      v12 = (unsigned int)Feature_3108212027__private_IsEnabledDeviceUsage() != 0;
      LODWORD(pgdf) = cy - y;
      cy += y;
      y = 0;
      if ( !v12 )
      {
        cy = (int)pgdf;
      }
    }
    if ( x < *a1 )
    {
      v13 = a1[1];
      if ( y < v13 )
      {
        v14 = *a1 - x;
        if ( v14 >= cx )
        {
          v14 = cx;
        }
        v15 = v13 - y;
        if ( v15 >= cy )
        {
          v15 = cy;
        }
        v16 = (char *)a1 + ((unsigned __int64)x >> 3) + a2 * y + 8;
        v17 = a2;
        v18 = x & 7;
        if ( (x & 7) != 0 )
        {
          v24 = ((_BYTE)v14 + (_BYTE)x) & 7;
          v25 = ((v14 + x) >> 3) - (x >> 3);
          do
          {
            v26 = (unsigned __int8 *)aj;
            v27 = v16;
            aj += v10;
            v16 += v17;
            v28 = v25;
            v29 = *v26;
            v30 = v26 + 1;
            while ( v28 )
            {
              LOWORD(pgdf) = v29 >> v18;
              --v28;
              *v27++ |= v29 >> v18;
              v29 <<= 8;
              if ( v30 != (unsigned __int8 *)aj )
              {
                LOWORD(pgdf) = *v30;
                v29 |= (unsigned __int16)pgdf;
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
            v21 = (_BYTE *)aj;
            v22 = v16;
            aj += (unsigned int)v10;
            v16 += a2;
            for ( i = v20; i; --i )
            {
              LOBYTE(pgdf) = *v21++;
              *v22++ |= (unsigned __int8)pgdf;
            }
            if ( (_DWORD)v19 )
            {
              LOBYTE(pgdf) = byte_1C031EDF0[v19] & *v21;
              *v22 |= (unsigned __int8)pgdf;
            }
            --v15;
          }
          while ( v15 );
        }
      }
    }
  }
  return (char)pgdf;
}
