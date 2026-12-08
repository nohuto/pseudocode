/*
 * XREFs of ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 * Callers:
 *     xxxMNCompute
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     CALL_LPK
 *     FindCharPosition
 *     GetDpiForSystem
 *     GetDPIMetrics
 *     GetOemBitmapInfoForDpi
 *     GreGetTextExtentW
 *     MNGetpItemFromIndex
 *     MNIsOwnerDrawItem
 *     xxxClientGetTextExtentPointW
 */

__int64 __fastcall xxxMNRecalcTabStrings(Gre::Base *a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, int a6)
{
  unsigned int v6; // edi
  unsigned int v8; // ebp
  __int64 v10; // rcx
  int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // r11d
  int v16; // r9d
  _WORD *v17; // r12
  int CharPosition; // r15d
  int v19; // r10d
  struct tagTHREADINFO *v20; // rax
  int v21; // eax
  int v22; // r8d
  __int64 v23; // r10
  WCHAR *v24; // rdx
  int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  struct HOBJ__ **DPIMetrics; // rax
  unsigned int v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  UINT DpiForSystem; // eax
  char *OemBitmapInfoForDpi; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // r8d
  unsigned int v43; // [rsp+30h] [rbp-48h]
  struct tagSIZE v44[8]; // [rsp+38h] [rbp-40h] BYREF
  int v47; // [rsp+A0h] [rbp+28h]

  v6 = a3;
  v8 = 0;
  v47 = a6 + a5;
  if ( a3 < *(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 44LL) && a3 <= a4 )
  {
    v10 = *(_QWORD *)(a2 + 16);
    v11 = 0;
    v43 = a3;
    if ( !v10 )
    {
      v10 = **(_QWORD **)a2;
    }
    v12 = MNGetpItemFromIndex(v10, a3);
    if ( v6 < a4 )
    {
      while ( 1 )
      {
        if ( !v12 )
        {
LABEL_22:
          v6 = a3;
          goto LABEL_23;
        }
        v13 = *(_QWORD *)(a2 + 16);
        if ( !v13 )
        {
          v13 = **(_QWORD **)a2;
        }
        v14 = MNIsOwnerDrawItem(v13, (_DWORD **)v12);
        v15 = 0;
        *(_DWORD *)(*(_QWORD *)v12 + 80LL) = v16;
        v17 = *(_WORD **)(v12 + 24);
        if ( v17 )
        {
          if ( *(_DWORD *)(*(_QWORD *)v12 + 48LL) )
          {
            break;
          }
        }
        if ( v14 )
        {
          goto LABEL_28;
        }
LABEL_17:
        v30 = v15 + v47;
        v31 = *(_QWORD *)(a2 + 16);
        if ( v15 + v47 <= (int)v8 )
        {
          v30 = v8;
        }
        v32 = ++v43;
        v8 = v30;
        if ( !v31 )
        {
          v31 = **(_QWORD **)a2;
        }
        v12 = MNGetpItemFromIndex(v31, v32);
        if ( v33 >= a4 )
        {
          goto LABEL_22;
        }
      }
      if ( !v14 )
      {
        v44[0] = 0LL;
        CharPosition = FindCharPosition(v17, 9);
        if ( CharPosition < v19 )
        {
          v20 = PtiCurrentShared();
          v21 = CALL_LPK((__int64)v20);
          v24 = (WCHAR *)(v23 + 2);
          v25 = v22 - CharPosition - 1;
          if ( v21 )
          {
            xxxClientGetTextExtentPointW(a1, v24, v25, v44);
          }
          else
          {
            GreGetTextExtentW((__int64)a1, v24, v25, v44);
          }
          DPIMetrics = GetDPIMetrics(v27, v26, v28);
          v15 = *((_DWORD *)DPIMetrics + 2) + v44[0].cx;
        }
        goto LABEL_17;
      }
LABEL_28:
      ++v11;
      goto LABEL_17;
    }
LABEL_23:
    if ( v11 != a4 - v6 )
    {
      DpiForSystem = GetDpiForSystem();
      OemBitmapInfoForDpi = GetOemBitmapInfoForDpi(63LL, DpiForSystem);
      v8 += *((_DWORD *)GetDPIMetrics(v37, v36, v38) + 2) + *((__int16 *)OemBitmapInfoForDpi + 2);
    }
    v39 = *(_QWORD *)(a2 + 16);
    if ( !v39 )
    {
      v39 = **(_QWORD **)a2;
    }
    while ( 1 )
    {
      v40 = MNGetpItemFromIndex(v39, v6);
      if ( v6 >= a4 || !v40 )
      {
        break;
      }
      ++v6;
      *(_DWORD *)(*(_QWORD *)v40 + 72LL) = v41;
      v39 = *(_QWORD *)(a2 + 16);
      if ( !v39 )
      {
        v39 = **(_QWORD **)a2;
      }
    }
  }
  return v8;
}
