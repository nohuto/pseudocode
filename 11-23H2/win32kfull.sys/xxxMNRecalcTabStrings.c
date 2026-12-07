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
  __int64 v21; // rdx
  int v22; // eax
  int v23; // r8d
  __int64 v24; // r10
  WCHAR *v25; // rdx
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  struct HOBJ__ **DPIMetrics; // rax
  unsigned int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  UINT DpiForSystem; // eax
  char *OemBitmapInfoForDpi; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // r8d
  unsigned int v44; // [rsp+30h] [rbp-48h]
  struct tagSIZE v45[8]; // [rsp+38h] [rbp-40h] BYREF
  int v48; // [rsp+A0h] [rbp+28h]

  v6 = a3;
  v8 = 0;
  v48 = a6 + a5;
  if ( a3 < *(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 44LL) && a3 <= a4 )
  {
    v10 = *(_QWORD *)(a2 + 16);
    v11 = 0;
    v44 = a3;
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
        v31 = v15 + v48;
        v32 = *(_QWORD *)(a2 + 16);
        if ( v15 + v48 <= (int)v8 )
        {
          v31 = v8;
        }
        v33 = ++v44;
        v8 = v31;
        if ( !v32 )
        {
          v32 = **(_QWORD **)a2;
        }
        v12 = MNGetpItemFromIndex(v32, v33);
        if ( v34 >= a4 )
        {
          goto LABEL_22;
        }
      }
      if ( !v14 )
      {
        v45[0] = 0LL;
        CharPosition = FindCharPosition(v17, 9);
        if ( CharPosition < v19 )
        {
          v20 = PtiCurrentShared();
          v22 = CALL_LPK((__int64)v20, v21, *(unsigned int *)(*(_QWORD *)v12 + 48LL));
          v25 = (WCHAR *)(v24 + 2);
          v26 = v23 - CharPosition - 1;
          if ( v22 )
          {
            xxxClientGetTextExtentPointW(a1, v25, v26, v45);
          }
          else
          {
            GreGetTextExtentW((__int64)a1, v25, v26, v45);
          }
          DPIMetrics = GetDPIMetrics(v28, v27, v29);
          v15 = *((_DWORD *)DPIMetrics + 2) + v45[0].cx;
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
      v8 += *((_DWORD *)GetDPIMetrics(v38, v37, v39) + 2) + *((__int16 *)OemBitmapInfoForDpi + 2);
    }
    v40 = *(_QWORD *)(a2 + 16);
    if ( !v40 )
    {
      v40 = **(_QWORD **)a2;
    }
    while ( 1 )
    {
      v41 = MNGetpItemFromIndex(v40, v6);
      if ( v6 >= a4 || !v41 )
      {
        break;
      }
      ++v6;
      *(_DWORD *)(*(_QWORD *)v41 + 72LL) = v42;
      v40 = *(_QWORD *)(a2 + 16);
      if ( !v40 )
      {
        v40 = **(_QWORD **)a2;
      }
    }
  }
  return v8;
}
