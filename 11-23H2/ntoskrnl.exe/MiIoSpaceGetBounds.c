/*
 * XREFs of MiIoSpaceGetBounds
 * Callers:
 *     MiDereferenceIoPages
 *     MiFillSystemPtes
 *     MiLookupIoPageNode
 *     MiMapMdlCommon
 *     MiReferenceIoPages
 * Callees:
 *     MiIsPageInHugePfn
 */

__int64 __fastcall MiIoSpaceGetBounds(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rax
  unsigned __int64 v8; // rdx
  __int64 result; // rax
  int v10; // ecx
  unsigned __int64 v11; // rax

  LOBYTE(v2) = MiIsPageInHugePfn(a2, a2, a1, a2);
  if ( v2 )
  {
    v10 = 1;
    *(_QWORD *)v3 = v4 & 0xFFFFFFFFFFFC0000uLL;
    v11 = v4 + 0x40000;
    *(_DWORD *)(v3 + 20) = 1;
    if ( v4 != ((v4 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL) )
    {
      v11 = (v4 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL;
    }
    result = v11 - 1;
    *(_QWORD *)(v3 + 8) = result;
  }
  else
  {
    v5 = qword_140C69698;
    while ( v5 )
    {
      if ( v4 < *(_QWORD *)(v5 + 24) )
      {
        v5 = *(_QWORD *)v5;
      }
      else
      {
        if ( v4 <= *(_QWORD *)(v5 + 32) )
        {
          break;
        }
        v5 = *(_QWORD *)(v5 + 8);
      }
    }
    if ( v5 )
    {
      *(_QWORD *)v3 = *(_QWORD *)(v5 + 24);
      result = *(_QWORD *)(v5 + 32);
      v10 = *(_DWORD *)(v5 + 40);
      *(_QWORD *)(v3 + 8) = result;
      *(_DWORD *)(v3 + 20) = 2;
    }
    else
    {
      v6 = v4 + 0x40000;
      if ( v4 != ((v4 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL) )
      {
        v6 = (v4 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL;
      }
      v7 = (_QWORD *)qword_140C69698;
      v8 = v6 - 1;
      while ( v7 )
      {
        if ( v8 < v7[3] )
        {
          v7 = (_QWORD *)*v7;
        }
        else
        {
          if ( v4 <= v7[4] )
          {
            break;
          }
          v7 = (_QWORD *)v7[1];
        }
      }
      if ( v7 )
      {
        v8 = v7[3] - 1LL;
      }
      result = 3LL;
      *(_QWORD *)(v3 + 8) = v8;
      *(_DWORD *)(v3 + 20) = 3;
      v10 = 3;
      *(_QWORD *)v3 = v4;
    }
  }
  *(_DWORD *)(v3 + 16) = v10;
  return result;
}
