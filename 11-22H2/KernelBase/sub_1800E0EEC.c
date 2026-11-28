/*
 * XREFs of sub_1800E0EEC @ 0x1800E0EEC
 * Callers:
 *     TestReport @ 0x180078C80 (TestReport.c)
 * Callees:
 *     sub_1800BC4C4 @ 0x1800BC4C4 (sub_1800BC4C4.c)
 *     sub_1800BC924 @ 0x1800BC924 (sub_1800BC924.c)
 *     sub_1800BCD84 @ 0x1800BCD84 (sub_1800BCD84.c)
 *     sub_1800BD1E4 @ 0x1800BD1E4 (sub_1800BD1E4.c)
 *     sub_1800BD644 @ 0x1800BD644 (sub_1800BD644.c)
 *     sub_1800BDF20 @ 0x1800BDF20 (sub_1800BDF20.c)
 *     sub_1800BE7FC @ 0x1800BE7FC (sub_1800BE7FC.c)
 *     sub_1800BF0D8 @ 0x1800BF0D8 (sub_1800BF0D8.c)
 *     sub_1800BF9B4 @ 0x1800BF9B4 (sub_1800BF9B4.c)
 *     sub_1800C0290 @ 0x1800C0290 (sub_1800C0290.c)
 *     sub_1800C0B6C @ 0x1800C0B6C (sub_1800C0B6C.c)
 *     sub_1800C1448 @ 0x1800C1448 (sub_1800C1448.c)
 *     sub_1800C1D24 @ 0x1800C1D24 (sub_1800C1D24.c)
 *     sub_1800C2600 @ 0x1800C2600 (sub_1800C2600.c)
 *     sub_1800C2EDC @ 0x1800C2EDC (sub_1800C2EDC.c)
 *     sub_1800C37B8 @ 0x1800C37B8 (sub_1800C37B8.c)
 *     sub_1800C4094 @ 0x1800C4094 (sub_1800C4094.c)
 *     sub_1800C44F4 @ 0x1800C44F4 (sub_1800C44F4.c)
 *     sub_1800C4954 @ 0x1800C4954 (sub_1800C4954.c)
 *     sub_1800C4DB4 @ 0x1800C4DB4 (sub_1800C4DB4.c)
 *     sub_1800C5214 @ 0x1800C5214 (sub_1800C5214.c)
 *     sub_1800C5674 @ 0x1800C5674 (sub_1800C5674.c)
 *     sub_1800C5AD4 @ 0x1800C5AD4 (sub_1800C5AD4.c)
 *     sub_1800C5F08 @ 0x1800C5F08 (sub_1800C5F08.c)
 *     sub_1800C67E4 @ 0x1800C67E4 (sub_1800C67E4.c)
 *     sub_1800C70C0 @ 0x1800C70C0 (sub_1800C70C0.c)
 *     sub_1800C799C @ 0x1800C799C (sub_1800C799C.c)
 *     sub_1800C8278 @ 0x1800C8278 (sub_1800C8278.c)
 *     sub_1800C8B54 @ 0x1800C8B54 (sub_1800C8B54.c)
 *     sub_1800C9430 @ 0x1800C9430 (sub_1800C9430.c)
 *     sub_1800C9D0C @ 0x1800C9D0C (sub_1800C9D0C.c)
 *     sub_1800CA5E8 @ 0x1800CA5E8 (sub_1800CA5E8.c)
 *     sub_1800CAEC4 @ 0x1800CAEC4 (sub_1800CAEC4.c)
 *     sub_1800CB7A0 @ 0x1800CB7A0 (sub_1800CB7A0.c)
 *     sub_1800CC07C @ 0x1800CC07C (sub_1800CC07C.c)
 *     sub_1800CC958 @ 0x1800CC958 (sub_1800CC958.c)
 *     sub_1800CCDB8 @ 0x1800CCDB8 (sub_1800CCDB8.c)
 *     sub_1800CD218 @ 0x1800CD218 (sub_1800CD218.c)
 *     sub_1800CD678 @ 0x1800CD678 (sub_1800CD678.c)
 *     sub_1800CDAD8 @ 0x1800CDAD8 (sub_1800CDAD8.c)
 *     sub_1800CDF38 @ 0x1800CDF38 (sub_1800CDF38.c)
 *     sub_1800CE36C @ 0x1800CE36C (sub_1800CE36C.c)
 *     sub_1800CEC48 @ 0x1800CEC48 (sub_1800CEC48.c)
 *     sub_1800CF524 @ 0x1800CF524 (sub_1800CF524.c)
 *     sub_1800CFE00 @ 0x1800CFE00 (sub_1800CFE00.c)
 *     sub_1800D06DC @ 0x1800D06DC (sub_1800D06DC.c)
 *     sub_1800D0FB8 @ 0x1800D0FB8 (sub_1800D0FB8.c)
 *     sub_1800D1894 @ 0x1800D1894 (sub_1800D1894.c)
 *     sub_1800D2170 @ 0x1800D2170 (sub_1800D2170.c)
 *     sub_1800D2A4C @ 0x1800D2A4C (sub_1800D2A4C.c)
 *     sub_1800D3328 @ 0x1800D3328 (sub_1800D3328.c)
 *     sub_1800D3C04 @ 0x1800D3C04 (sub_1800D3C04.c)
 *     sub_1800D44E0 @ 0x1800D44E0 (sub_1800D44E0.c)
 *     sub_1800D4DBC @ 0x1800D4DBC (sub_1800D4DBC.c)
 *     sub_1800E53DC @ 0x1800E53DC (sub_1800E53DC.c)
 */

__int64 __fastcall sub_1800E0EEC(char a1, __int64 a2)
{
  char v3; // r8
  bool v4; // al
  _DWORD *v5; // rsi
  int v6; // ecx
  int v7; // eax
  char v8; // al
  int v9; // ecx
  __int64 result; // rax
  char v11; // al
  char v12; // al
  int v13; // ecx
  char v14; // al
  int v15; // ecx
  char v16; // al
  int v17; // ecx
  char v18; // al

  if ( a1 )
  {
    v3 = 1;
    v4 = ((*(_BYTE *)(a2 + 40) - 1) & 0xFC) == 0 && *(_BYTE *)(a2 + 40) != 3;
    v5 = (_DWORD *)(a2 + 16);
    if ( (!v4 || (*v5 & 0x108) != 0) && (*(_BYTE *)(a2 + 40) != 3 || (*(_BYTE *)v5 & 0x82) != 0) )
      v3 = 0;
    v6 = *v5;
    v7 = *v5 & 0x800;
    if ( v3 )
    {
      if ( v7 || (unsigned __int8)sub_1800E53DC(&unk_1803844E0) && (v6 = *v5, (*v5 & 0x100000) != 0) )
      {
        v11 = *(_BYTE *)(a2 + 40);
        if ( (v6 & 0x2000) != 0 )
        {
          if ( v11 == 3 )
          {
            return sub_1800C37B8((int *)a2);
          }
          else if ( v11 == 2 )
          {
            return sub_1800CC07C((int *)a2);
          }
          else
          {
            return sub_1800D44E0((int *)a2);
          }
        }
        else if ( v11 == 3 )
        {
          return sub_1800C1D24((int *)a2);
        }
        else if ( v11 == 2 )
        {
          return sub_1800CA5E8((int *)a2);
        }
        else
        {
          return sub_1800D2A4C((int *)a2);
        }
      }
      else
      {
        v8 = *(_BYTE *)(a2 + 40);
        v9 = *v5 & 0x2000;
        if ( (*v5 & 0x1000) != 0 )
        {
          if ( v9 )
          {
            if ( v8 == 3 )
            {
              return sub_1800C2EDC((int *)a2);
            }
            else if ( v8 == 2 )
            {
              return sub_1800CB7A0((int *)a2);
            }
            else
            {
              return sub_1800D3C04((int *)a2);
            }
          }
          else if ( v8 == 3 )
          {
            return sub_1800C1448((int *)a2);
          }
          else if ( v8 == 2 )
          {
            return sub_1800C9D0C((int *)a2);
          }
          else
          {
            return sub_1800D2170((int *)a2);
          }
        }
        else if ( v9 )
        {
          if ( v8 == 3 )
          {
            return sub_1800C2600((int *)a2);
          }
          else if ( v8 == 2 )
          {
            return sub_1800CAEC4((int *)a2);
          }
          else
          {
            return sub_1800D3328((int *)a2);
          }
        }
        else if ( v8 == 3 )
        {
          return sub_1800C0B6C((int *)a2);
        }
        else if ( v8 == 2 )
        {
          return sub_1800C9430((int *)a2);
        }
        else
        {
          return sub_1800D1894((int *)a2);
        }
      }
    }
    else if ( v7 || (unsigned __int8)sub_1800E53DC(&unk_1803844E0) && (v6 = *v5, (*v5 & 0x100000) != 0) )
    {
      v14 = *(_BYTE *)(a2 + 40);
      if ( (v6 & 0x2000) != 0 )
      {
        if ( v14 == 3 )
        {
          return sub_1800C0290((int *)a2);
        }
        else if ( v14 == 2 )
        {
          return sub_1800C8B54((int *)a2);
        }
        else
        {
          return sub_1800D0FB8((int *)a2);
        }
      }
      else if ( v14 == 3 )
      {
        return sub_1800BE7FC((int *)a2);
      }
      else if ( v14 == 2 )
      {
        return sub_1800C70C0((int *)a2);
      }
      else
      {
        return sub_1800CF524((int *)a2);
      }
    }
    else
    {
      v12 = *(_BYTE *)(a2 + 40);
      v13 = *v5 & 0x2000;
      if ( (*v5 & 0x1000) != 0 )
      {
        if ( v13 )
        {
          if ( v12 == 3 )
          {
            return sub_1800BF9B4((int *)a2);
          }
          else if ( v12 == 2 )
          {
            return sub_1800C8278((int *)a2);
          }
          else
          {
            return sub_1800D06DC((int *)a2);
          }
        }
        else if ( v12 == 3 )
        {
          return sub_1800BDF20((int *)a2);
        }
        else if ( v12 == 2 )
        {
          return sub_1800C67E4((int *)a2);
        }
        else
        {
          return sub_1800CEC48((int *)a2);
        }
      }
      else if ( v13 )
      {
        if ( v12 == 3 )
        {
          return sub_1800BF0D8((int *)a2);
        }
        else if ( v12 == 2 )
        {
          return sub_1800C799C((int *)a2);
        }
        else
        {
          return sub_1800CFE00((int *)a2);
        }
      }
      else if ( v12 == 3 )
      {
        return sub_1800BD644((int *)a2);
      }
      else if ( v12 == 2 )
      {
        return sub_1800C5F08((int *)a2);
      }
      else
      {
        return sub_1800CE36C((int *)a2);
      }
    }
  }
  else
  {
    result = sub_1800E53DC(&unk_1803844E0);
    if ( !(_BYTE)result || (*(_DWORD *)(a2 + 16) & 0x800) == 0 )
    {
      v15 = *(_DWORD *)(a2 + 16);
      if ( (v15 & 0x800) != 0
        || (unsigned __int8)sub_1800E53DC(&unk_1803844E0) && (v15 = *(_DWORD *)(a2 + 16), (v15 & 0x100000) != 0) )
      {
        v18 = *(_BYTE *)(a2 + 40);
        if ( (v15 & 0x2000) != 0 )
        {
          if ( v18 == 3 )
          {
            return sub_1800C44F4((int *)a2);
          }
          else if ( v18 == 2 )
          {
            return sub_1800CC958((int *)a2);
          }
          else
          {
            return sub_1800D4DBC((int *)a2);
          }
        }
        else if ( v18 == 3 )
        {
          return sub_1800BCD84((int *)a2);
        }
        else if ( v18 == 2 )
        {
          return sub_1800C4DB4((int *)a2);
        }
        else
        {
          return sub_1800CD218((int *)a2);
        }
      }
      else
      {
        v16 = *(_BYTE *)(a2 + 40);
        v17 = *(_DWORD *)(a2 + 16) & 0x2000;
        if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
        {
          if ( v17 )
          {
            if ( v16 == 3 )
            {
              return sub_1800C4094((int *)a2);
            }
            else if ( v16 == 2 )
            {
              return sub_1800C5674((int *)a2);
            }
            else
            {
              return sub_1800CDAD8((int *)a2);
            }
          }
          else if ( v16 == 3 )
          {
            return sub_1800BC924((int *)a2);
          }
          else if ( v16 == 2 )
          {
            return sub_1800C4954((int *)a2);
          }
          else
          {
            return sub_1800CCDB8((int *)a2);
          }
        }
        else if ( v17 )
        {
          if ( v16 == 3 )
          {
            return sub_1800BD1E4((int *)a2);
          }
          else if ( v16 == 2 )
          {
            return sub_1800C5214((int *)a2);
          }
          else
          {
            return sub_1800CD678((int *)a2);
          }
        }
        else if ( v16 == 3 )
        {
          return sub_1800BC4C4((int *)a2);
        }
        else if ( v16 == 2 )
        {
          return sub_1800C5AD4((int *)a2);
        }
        else
        {
          return sub_1800CDF38((int *)a2);
        }
      }
    }
  }
  return result;
}
