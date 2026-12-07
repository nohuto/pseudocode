/*
 * XREFs of ?Grow@?$DynArrayImpl@$00@@IEAAJIIHPEAPEBX@Z
 * Callers:
 *     ?AddMultiple@?$DynArrayImpl@$00@@IEAAJIIPEAPEAX@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?ProcessSetCreationParams@CCompositionCubeMap@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONCUBEMAP_SETCREATIONPARAMS@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall DynArrayImpl<1>::Grow(unsigned __int64 a1, unsigned int a2, int a3, int a4, unsigned __int64 *a5)
{
  unsigned int v5; // eax
  unsigned __int64 v6; // rsi
  unsigned int v8; // r10d
  unsigned int v9; // eax
  DWORD v10; // ebx
  unsigned int v11; // r14d
  unsigned int v12; // r14d
  int v13; // edx
  unsigned int v14; // r8d
  unsigned __int64 v15; // rax
  unsigned int v16; // ebx
  HANDLE ProcessHeap; // rax
  char *v18; // rbp
  int v19; // eax
  char *v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned int v24; // [rsp+20h] [rbp-18h]

  v5 = *(_DWORD *)(a1 + 24);
  v6 = a1;
  v8 = v5 + a3;
  if ( v5 + a3 < v5 )
  {
    v24 = 216;
    goto LABEL_36;
  }
  v9 = *(_DWORD *)(a1 + 20);
  v10 = 0;
  if ( v8 > v9 )
  {
    a1 = a2 * (unsigned __int64)v8;
    if ( a1 > 0xFFFFFFFF )
    {
      v24 = 225;
    }
    else
    {
      v11 = v8;
      if ( !a4 )
      {
        v12 = v8 - v9;
        v13 = 16;
        if ( v9 <= 0x10 || (v14 = 8092, v13 = v9, v9 < 0x1F9C) )
        {
          v14 = v13;
        }
        if ( v12 <= v14 )
        {
          v12 = v14;
        }
        v11 = v9 + v12;
        if ( v11 < v9 || (v15 = a2 * (unsigned __int64)v11, v15 > 0xFFFFFFFF) )
        {
          v11 = v8;
        }
        else
        {
          a1 = (unsigned int)v15;
        }
      }
      if ( v11 <= 0xFFFFFFFF / a2 )
      {
        v16 = a1;
        if ( *(_QWORD *)v6 == *(_QWORD *)(v6 + 8) )
        {
          if ( (_DWORD)a1 )
          {
            ProcessHeap = GetProcessHeap();
            v18 = (char *)HeapAlloc(ProcessHeap, 0, v16);
            if ( v18 )
            {
              v19 = *(_DWORD *)(v6 + 24);
              v10 = 0;
              if ( v19 )
              {
                memcpy_0(v18, *(const void **)v6, a2 * v19);
              }
LABEL_19:
              memset_0(&v18[a2 * *(_DWORD *)(v6 + 20)], 0, a2 * (v11 - *(_DWORD *)(v6 + 20)));
              *(_DWORD *)(v6 + 20) = v11;
              *(_QWORD *)v6 = v18;
              return v10;
            }
            v10 = -2147024882;
          }
          else
          {
            v10 = -2147024809;
          }
          MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, v10, 0x102u, 0LL);
          return v10;
        }
        v21 = (char *)DefaultHeap::Realloc(*(void **)v6, (unsigned int)a1);
        v18 = v21;
        if ( !v21 )
        {
          v10 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, 0x8007000E, 0x114u, 0LL);
          return v10;
        }
        v10 = 0;
        if ( v21 != *(char **)v6 )
        {
          if ( a5 )
          {
            v23 = *a5;
            if ( *a5 >= *(_QWORD *)v6 && v23 < *(_QWORD *)v6 + (unsigned __int64)(*(_DWORD *)(v6 + 20) * a2) )
            {
              *a5 = (unsigned __int64)&v21[v23 - *(_QWORD *)v6];
            }
          }
        }
        goto LABEL_19;
      }
      v24 = 251;
    }
LABEL_36:
    v10 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x80070216, v24, 0LL);
  }
  return v10;
}
