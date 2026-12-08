/*
 * XREFs of StringToGuidNoBrackets
 * Callers:
 *     EtwpQueryPartitionRegistryInformationUm
 * Callees:
 *     <none>
 */

__int64 __fastcall StringToGuidNoBrackets(unsigned __int16 *a1, GUID *a2)
{
  unsigned int v2; // r8d
  _WORD *v4; // r11
  __int64 v5; // r9
  int v7; // eax
  int v8; // edx
  unsigned __int64 v9; // rcx
  unsigned __int8 v10; // al
  __int64 v11; // rax

  v2 = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v4 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( !v4 )
  {
    return 3221225485LL;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v4[v5] );
  if ( (_DWORD)v5 != 36 || *a1 >> 1 < 0x24u )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  do
  {
    if ( v2 <= 0x17 && (v7 = 8659200, _bittest(&v7, v2)) )
    {
      if ( *v4 != 45 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      if ( (unsigned __int16)(*v4 - 48) > 9u )
      {
        if ( (unsigned __int16)(*v4 - 97) > 5u )
        {
          if ( (unsigned __int16)(*v4 - 65) > 5u )
          {
            return 3221225485LL;
          }
          v8 = (unsigned __int16)*v4 - 55;
        }
        else
        {
          v8 = (unsigned __int16)*v4 - 87;
        }
      }
      else
      {
        v8 = (unsigned __int16)*v4 - 48;
      }
      if ( v2 >= 8 )
      {
        if ( v2 >= 0xD )
        {
          if ( v2 >= 0x12 )
          {
            if ( v2 >= 0x17 )
            {
              v11 = ((v2 - 24) >> 1) + 2;
              v9 = (unsigned int)v11;
              v10 = a2->Data4[v11];
            }
            else
            {
              v9 = (unsigned __int64)(v2 - 19) >> 1;
              v10 = a2->Data4[v9];
            }
            a2->Data4[v9] = v8 + 16 * v10;
          }
          else
          {
            a2->Data3 = v8 + 16 * a2->Data3;
          }
        }
        else
        {
          a2->Data2 = v8 + 16 * a2->Data2;
        }
      }
      else
      {
        a2->Data1 = v8 + 16 * a2->Data1;
      }
    }
    ++v2;
    ++v4;
  }
  while ( v2 < 0x24 );
  return 0LL;
}
