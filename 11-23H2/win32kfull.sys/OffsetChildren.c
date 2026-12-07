/*
 * XREFs of OffsetChildren
 * Callers:
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxScrollWindowEx
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     DirtyVisRgnTrackers
 *     IntersectRect
 *     OffsetWindow
 *     ScaleDpiOffsetWithSubpixel
 */

void __fastcall OffsetChildren(struct tagWND *a1, unsigned int a2, unsigned int a3, const RECT *a4)
{
  __int64 v8; // rbx
  int v9; // esi
  unsigned int v10; // r12d
  unsigned int v11; // r13d
  float *v12; // r10
  __int64 v13; // rax
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+64h] [rbp+Ch]

  rcDst = 0LL;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    DirtyVisRgnTrackers((__int64)a1);
  }
  v8 = *((_QWORD *)a1 + 14);
  if ( v8 )
  {
    v9 = 0;
    v10 = a2;
    v11 = a3;
    while ( 1 )
    {
      if ( a4 && !IntersectRect(&rcDst, a4, (const RECT *)(*(_QWORD *)(v8 + 40) + 88LL)) )
      {
        goto LABEL_20;
      }
      if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v8, a1) )
      {
        v15 = a2;
        v16 = a3;
        ScaleDpiOffsetWithSubpixel(&v15, v12, (struct tagWND *)v8, a1);
        a2 = v15;
        v9 = 1;
        a3 = v16;
      }
      else
      {
        *v12 = *((float *)a1 + 56);
        *(_DWORD *)(v8 + 228) = *((_DWORD *)a1 + 57);
      }
      OffsetWindow((struct tagWND *)v8, a2, a3);
      if ( v9 )
      {
        a2 = v10;
        a3 = v11;
      }
      v13 = *(_QWORD *)(v8 + 112);
      v9 = 0;
      if ( !v13 )
      {
LABEL_20:
        while ( 1 )
        {
          v13 = *(_QWORD *)(v8 + 88);
          if ( v13 )
          {
            break;
          }
          v8 = *(_QWORD *)(v8 + 104);
          if ( (struct tagWND *)v8 == a1 )
          {
            return;
          }
        }
      }
      v8 = v13;
    }
  }
}
