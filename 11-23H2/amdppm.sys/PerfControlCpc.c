/*
 * XREFs of PerfControlCpc
 * Callers:
 *     <none>
 * Callees:
 *     PerformanceFromPercentage
 *     ReadIoMemRawEx
 *     WriteGenAddr
 *     WriteGenAddrEx
 *     WriteIoMemRaw
 */

void __fastcall PerfControlCpc(__int64 a1, __int64 a2, char a3, char a4)
{
  bool v6; // zf
  _BYTE *v7; // rbp
  __int64 v8; // rsi
  unsigned int v9; // r14d
  unsigned __int64 v10; // rsi
  __int64 v11; // r11
  char v12; // al
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int8 v15; // r8
  unsigned __int8 v16; // dl
  unsigned __int64 IoMemRaw; // rax
  unsigned int v18; // ecx
  __int64 v19; // rax
  bool v20; // cc
  __int64 v21; // rcx
  char v22; // cl
  _BYTE *v23; // rax
  unsigned __int64 v24; // rax
  signed __int32 v25[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a3 || a4 )
  {
    v6 = *(_BYTE *)(a1 + 125) == 0;
    v7 = *(_BYTE **)(a1 + 144);
    v8 = *(unsigned int *)(a2 + 16);
    v9 = *(_DWORD *)(a2 + 20);
    *(_QWORD *)(a1 + 80) = *(_QWORD *)a2;
    if ( !v6 )
    {
      if ( *(_BYTE *)(a2 + 36) )
      {
        v13 = 0LL;
      }
      else
      {
        v13 = *(_QWORD *)a2;
      }
      WriteGenAddrEx(v7 + 128, v13);
    }
    if ( *(_BYTE *)(a1 + 126) )
    {
      if ( (_DWORD)v8 == *(_DWORD *)(a1 + 100) )
      {
        v10 = *(_QWORD *)(a1 + 40);
      }
      else if ( (_DWORD)v8 == 100 )
      {
        v10 = *(_QWORD *)(a1 + 48);
      }
      else if ( *(_BYTE *)(a1 + 131) && (_DWORD)v8 == *(_DWORD *)(a1 + 116) )
      {
        v10 = *(_QWORD *)(a1 + 88);
      }
      else if ( (_DWORD)v8 == *(_DWORD *)(a1 + 108) )
      {
        v10 = *(_QWORD *)(a1 + 56);
      }
      else if ( (_DWORD)v8 == *(_DWORD *)(a1 + 112) )
      {
        v10 = *(_QWORD *)(a1 + 64);
      }
      else
      {
        v10 = (*(_QWORD *)(a1 + 48) * v8 + 50) / 0x64uLL;
      }
      v11 = (__int64)(v7 + 152);
      v12 = v7[152];
      if ( v12 == 1 || v12 == 127 )
      {
        WriteGenAddr(v7 + 152, v10);
      }
      else
      {
        if ( v7[154] || v7[153] != 64 )
        {
          IoMemRaw = ReadIoMemRawEx((__int64)(v7 + 152));
          v16 = *(_BYTE *)(v11 + 1);
          if ( v16 < 0x40u || *(_BYTE *)(v11 + 2) )
          {
            v15 = *(_BYTE *)(v11 + 2);
            v10 = IoMemRaw & ~(((1LL << v16) - 1) << v15) | (((1LL << v16) - 1) << v15) & (v10 << v15);
          }
          else
          {
            v15 = 0;
          }
        }
        else
        {
          v15 = 0;
          v16 = 64;
        }
        if ( *(_BYTE *)v11 )
        {
          if ( *(_BYTE *)v11 == 10 )
          {
            v18 = v15 + v16;
            v19 = *(_QWORD *)(v11 + 16);
            if ( v18 > 8 )
            {
              if ( v18 > 0x10 )
              {
                v20 = v18 <= 0x20;
                v21 = *(_QWORD *)(v19 + 88);
                if ( v20 )
                {
                  *(_DWORD *)(*(_QWORD *)(v11 + 4) + v21) = v10;
                }
                else
                {
                  *(_QWORD *)(*(_QWORD *)(v11 + 4) + v21) = v10;
                }
                _InterlockedOr(v25, 0);
              }
              else
              {
                *(_WORD *)(*(_QWORD *)(v11 + 4) + *(_QWORD *)(v19 + 88)) = v10;
                _InterlockedOr(v25, 0);
              }
            }
            else
            {
              *(_BYTE *)(*(_QWORD *)(v11 + 4) + *(_QWORD *)(v19 + 88)) = v10;
              _InterlockedOr(v25, 0);
            }
          }
          else
          {
            WriteIoMemRaw(v11, v10);
          }
        }
        else
        {
          v22 = *(_BYTE *)(v11 + 3);
          v23 = *(_BYTE **)(v11 + 16);
          switch ( v22 )
          {
            case 8:
              *v23 = v10;
              _InterlockedOr(v25, 0);
              break;
            case 16:
              *(_WORD *)v23 = v10;
              _InterlockedOr(v25, 0);
              break;
            case 32:
              *(_DWORD *)v23 = v10;
              _InterlockedOr(v25, 0);
              break;
            case 64:
              *(_QWORD *)v23 = v10;
              _InterlockedOr(v25, 0);
              break;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 127) )
    {
      v14 = PerformanceFromPercentage(a1, v9);
      WriteGenAddrEx(v7 + 176, v14);
    }
    if ( *(_BYTE *)(a1 + 130) )
    {
      v24 = PerformanceFromPercentage(a1, *(_DWORD *)(a2 + 24));
      WriteGenAddrEx(v7 + 200, v24);
    }
    if ( *(_BYTE *)(a1 + 128) )
    {
      WriteGenAddrEx(v7 + 416, 255 * *(_DWORD *)(a2 + 28) / 0x64u);
    }
  }
}
