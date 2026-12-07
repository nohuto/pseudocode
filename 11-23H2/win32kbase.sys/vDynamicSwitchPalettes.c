/*
 * XREFs of ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     vMatchAPal
 */

void __fastcall vDynamicSwitchPalettes(struct SURFACE *a1, struct PDEV *a2, struct PDEV *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rax
  struct HOBJ__ *v10; // rdx
  int v11; // r14d
  __int64 v12; // rdi
  const unsigned int *v13; // r9
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF
  int v19; // [rsp+58h] [rbp-8h]
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF
  char v21; // [rsp+98h] [rbp+38h] BYREF

  v6 = SGDGetSessionState(a1);
  v7 = *((_QWORD *)a2 + 222);
  v8 = *(_QWORD *)(v6 + 24);
  v9 = *((_QWORD *)a1 + 16);
  if ( v9 )
  {
    if ( v9 == v7 )
    {
      v17 = *((_DWORD *)a1 + 28);
      if ( (v17 & 0x8000000) != 0 )
      {
        *((_DWORD *)a1 + 28) = v17 & 0xF7FFFFFF;
      }
    }
  }
  else
  {
    *((_DWORD *)a1 + 28) |= 0x20000000u;
    if ( (*((_DWORD *)a2 + 535) & 0x100) != 0 )
    {
      v10 = (struct HOBJ__ *)*((_QWORD *)a1 + 22);
      v11 = 0;
      if ( !v10 )
      {
        goto LABEL_14;
      }
      EPALOBJ::EPALOBJ((EPALOBJ *)&v20, v10);
      v12 = v20;
      if ( v20 )
      {
        if ( (*(_DWORD *)(v20 + 24) & 0x100) != 0 && !XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v20) && *(_QWORD *)(v12 + 72) )
        {
          v13 = *(const unsigned int **)(v7 + 112);
          v19 = 0;
          v18 = 0LL;
          if ( (unsigned int)PALMEMOBJ::bCreatePalette((PALMEMOBJ *)&v18, 1, 0x100u, v13, 0, 0, 0, 0x400u, 1u) )
          {
            v14 = *(_DWORD *)(v7 + 60);
            v15 = v18;
            v16 = v18;
            v11 = 1;
            *(_DWORD *)(v18 + 60) = v14;
            vMatchAPal(0LL, v16, v12, &v21, &v20);
            v18 = 0LL;
            v19 = 1;
            *((_QWORD *)a1 + 16) = v15;
          }
          PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v18);
        }
        if ( v12 )
        {
          HmgDecrementShareReferenceCountEx(v12, 0LL);
        }
      }
      if ( !v11 )
      {
LABEL_14:
        HmgIncrementShareReferenceCount(*(struct _BASEOBJECT **)(v8 + 6016));
        *((_QWORD *)a1 + 16) = *(_QWORD *)(v8 + 6016);
      }
    }
    else
    {
      HmgIncrementShareReferenceCount((struct _BASEOBJECT *)v7);
      *((_QWORD *)a1 + 16) = v7;
    }
  }
  if ( (*((_DWORD *)a3 + 535) & 0x100) != 0 && (*((_DWORD *)a1 + 28) & 0x20000000) != 0 )
  {
    v20 = *((_QWORD *)a1 + 16);
    XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v20);
    *((_DWORD *)a1 + 28) &= ~0x20000000u;
    *((_QWORD *)a1 + 16) = 0LL;
  }
}
