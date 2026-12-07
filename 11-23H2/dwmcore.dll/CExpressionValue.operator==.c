/*
 * XREFs of ??8CExpressionValue@@QEBA_NAEBV0@@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?SetOutputValueOnTarget@CBaseExpression@@IEAAJPEAVCResource@@@Z
 * Callees:
 *     ??8CPathData@@QEBA_NAEBV0@@Z
 *     ??8D2DQuaternion@@QEBAHAEBU0@@Z
 *     memcmp_0
 */

__int64 __fastcall CExpressionValue::operator==(unsigned int *Buf1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned __int8 v3; // r8
  char v5; // cl
  __int64 result; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  v2 = Buf1[18];
  v3 = 0;
  if ( v2 != *(_DWORD *)(a2 + 72) )
  {
    return v3;
  }
  v5 = *((_BYTE *)Buf1 + 76);
  if ( v5 != *(_BYTE *)(a2 + 76) )
  {
    return v3;
  }
  if ( !v5 )
  {
    return 1;
  }
  if ( v2 == 35 )
  {
    if ( *(_QWORD *)Buf1 != *(_QWORD *)a2 )
    {
      return v3;
    }
    return 1;
  }
  if ( v2 == 17 )
  {
    return *(_BYTE *)Buf1 == *(_BYTE *)a2;
  }
  switch ( v2 )
  {
    case 0xBu:
      v11 = *((_QWORD *)Buf1 + 8);
      if ( v11 && *(_QWORD *)(a2 + 64) )
      {
        return CPathData::operator==(*((_QWORD *)Buf1 + 8), *(_QWORD *)(a2 + 64));
      }
      else
      {
        return v11 == *(_QWORD *)(a2 + 64);
      }
    case 0x12u:
    case 0x2Au:
      if ( *(float *)Buf1 == *(float *)a2 )
      {
        return 1;
      }
      result = 0LL;
      break;
    case 0x34u:
      v8 = *(_QWORD *)Buf1 - *(_QWORD *)a2;
      if ( *(_QWORD *)Buf1 == *(_QWORD *)a2 )
      {
        v8 = Buf1[2] - (unsigned __int64)*(unsigned int *)(a2 + 8);
      }
      if ( !v8 )
      {
        return 1;
      }
      result = 0LL;
      break;
    case 0x45u:
      v10 = *(_QWORD *)Buf1 - *(_QWORD *)a2;
      if ( *(_QWORD *)Buf1 == *(_QWORD *)a2 )
      {
        v10 = *((_QWORD *)Buf1 + 1) - *(_QWORD *)(a2 + 8);
      }
      return v10 == 0;
    case 0x46u:
      v7 = *(_QWORD *)Buf1 - *(_QWORD *)a2;
      if ( *(_QWORD *)Buf1 == *(_QWORD *)a2 )
      {
        v7 = *((_QWORD *)Buf1 + 1) - *(_QWORD *)(a2 + 8);
      }
      if ( !v7 )
      {
        return 1;
      }
      result = 0LL;
      break;
    case 0x47u:
      return D2DQuaternion::operator==((float *)Buf1, (float *)a2);
    case 0x68u:
      v9 = *(_QWORD *)Buf1 - *(_QWORD *)a2;
      if ( *(_QWORD *)Buf1 == *(_QWORD *)a2 )
      {
        v9 = *((_QWORD *)Buf1 + 1) - *(_QWORD *)(a2 + 8);
        if ( !v9 )
        {
          v9 = *((_QWORD *)Buf1 + 2) - *(_QWORD *)(a2 + 16);
        }
      }
      if ( v9 )
      {
        return v3;
      }
      result = 1LL;
      break;
    case 0x109u:
      if ( !memcmp_0(Buf1, (const void *)a2, 0x40uLL) )
      {
        return 1;
      }
      result = 0LL;
      break;
    default:
      return v3;
  }
  return result;
}
