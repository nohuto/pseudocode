/*
 * XREFs of DxgkEngDetectGDIPath
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?OverlapCheck@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 *     ?StateFlags@PDEVOBJ@@QEBAKXZ
 */

__int64 __fastcall DxgkEngDetectGDIPath(__int64 a1, __int64 a2, HWND a3, HRGN a4)
{
  unsigned int v9; // edi
  __int64 i; // rcx
  char v11; // al
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)UserIsRemoteConnection(a1, a2) )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(a2 + 40) & 0x20000) != 0 )
  {
    v9 = 0;
    for ( i = 0LL; ; i = v14 )
    {
      v13 = hdevEnumerateDisplayOnly(i);
      v14 = v13;
      if ( !v13 )
      {
        break;
      }
      v16 = v13;
      if ( *(_QWORD *)(v13 + 24) == a2 && (*(_DWORD *)(v13 + 40) & 0x20400) == 0 && !v9 )
      {
        v11 = PDEVOBJ::StateFlags((PDEVOBJ *)&v16);
        if ( (v11 & 8) != 0 && (v11 & 1) != 0 )
        {
          v9 = 1;
        }
        else
        {
          if ( *(_QWORD *)(*(_QWORD *)(v14 + 2552) + 232LL) == a1 && *(_DWORD *)(v14 + 2128) > 8u )
          {
            v12 = InternalSpritesCollision((_QWORD *)v14, a3, a4);
          }
          else
          {
            v12 = OverlapCheck((_DWORD *)v14, a4);
          }
          v9 = v12;
        }
      }
    }
  }
  else if ( *(_QWORD *)(*(_QWORD *)(a2 + 2552) + 232LL) == a1 && *(_DWORD *)(a2 + 2128) > 8u )
  {
    return (unsigned int)InternalSpritesCollision((_QWORD *)a2, a3, a4);
  }
  else
  {
    return OverlapCheck((_DWORD *)a2, a4);
  }
  return v9;
}
