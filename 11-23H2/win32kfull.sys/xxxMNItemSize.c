/*
 * XREFs of ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 * Callers:
 *     xxxMNCompute
 * Callees:
 *     ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 *     FindCharPosition
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDPIMETRICSForDpi
 *     GetDPIServerInfoForDpi
 *     GetOemBitmapInfoForDpi
 *     GreExtGetObjectW
 *     GreGetTextCharacterExtra
 *     GreSelectFontInternal
 *     GreSetTextCharacterExtra
 *     MNGetpItemIndex
 *     MNIsOwnerDrawItem
 *     MNIsUAHMenu
 *     xxxPSMGetTextExtent
 */

__int64 __fastcall xxxMNItemSize(
        __int64 **a1,
        __int64 a2,
        signed int a3,
        Gre::Base *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v7; // ebx
  int DpiDependentMetric; // ebp
  unsigned int v9; // r14d
  __int64 v14; // rsi
  struct HOBJ__ *v15; // rdx
  __int64 DPIServerInfoForDpi; // rbx
  struct HOBJ__ **DPIMETRICSForDpi; // rax
  __int64 v18; // rcx
  unsigned int v19; // eax
  _DWORD *v20; // rcx
  unsigned int v21; // r8d
  __int64 v22; // rcx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  bool v27; // zf
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  _DWORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  int v35; // edx
  unsigned int CharPosition; // eax
  __int16 *v37; // r10
  __int64 v38; // rcx
  __int64 v39; // rcx
  UINT DpiForSystem; // eax
  __int64 v41; // rcx
  unsigned int *v42; // rax
  __int64 v44; // [rsp+30h] [rbp-58h]
  _DWORD v45[10]; // [rsp+38h] [rbp-50h] BYREF
  int TextCharacterExtra; // [rsp+90h] [rbp+8h]

  v7 = a6;
  DpiDependentMetric = 0;
  TextCharacterExtra = 0;
  v9 = 0;
  memset(v45, 0, 32);
  if ( !a6 )
  {
    DpiDependentMetric = GetDpiDependentMetric(26, a3);
  }
  v14 = a5;
  v44 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)a5 + 4LL) & 0x1000) != 0 )
  {
    v15 = GetDPIMETRICSForDpi(a3)[6];
    if ( v15 )
    {
      v44 = GreSelectFontInternal((__int64)a4, (__int64)v15, 1);
    }
    else
    {
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a4);
      DPIServerInfoForDpi = GetDPIServerInfoForDpi(a3);
      DPIMETRICSForDpi = GetDPIMETRICSForDpi(a3);
      GreSetTextCharacterExtra(
        (__int64)a4,
        *((_DWORD *)DPIMETRICSForDpi + 2) / *(_DWORD *)(DPIServerInfoForDpi + 32) + TextCharacterExtra + 1);
      v7 = a6;
    }
  }
  v18 = (__int64)a1[2];
  if ( !v18 )
  {
    v18 = **a1;
  }
  v19 = MNIsOwnerDrawItem(v18, (_DWORD **)v14);
  v20 = *(_DWORD **)v14;
  v21 = v19;
  a6 = v19;
  if ( !*((_QWORD *)v20 + 12) )
  {
    goto LABEL_55;
  }
  v22 = (__int64)a1[2];
  if ( !v22 )
  {
    v22 = **a1;
  }
  if ( (unsigned int)MNIsUAHMenu(v22) )
  {
    v23 = *(_DWORD *)(*(_QWORD *)v14 + 96LL);
    if ( v23 > 7 )
    {
      v29 = v23 - 8;
      if ( !v29 )
      {
        goto LABEL_55;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        goto LABEL_55;
      }
      v28 = v30 - 1;
      v27 = v28 == 0;
    }
    else
    {
      if ( v23 == 7 )
      {
        goto LABEL_55;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        goto LABEL_55;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        goto LABEL_55;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        goto LABEL_55;
      }
      v28 = v26 - 2;
      v27 = v28 == 0;
    }
    if ( !v27 && v28 != 1 )
    {
      goto LABEL_24;
    }
LABEL_55:
    if ( !v21 )
    {
LABEL_49:
      if ( *(_QWORD *)(v14 + 24) )
      {
        a5 = 0LL;
        if ( v7 && DpiDependentMetric <= *((_DWORD *)GetDPIMETRICSForDpi(a3) + 7) )
        {
          DpiDependentMetric = *((_DWORD *)GetDPIMETRICSForDpi(a3) + 7);
        }
        CharPosition = FindCharPosition(*(_WORD **)(v14 + 24), 9);
        xxxPSMGetTextExtent(a4, v37, CharPosition, (__int64)&a5);
        if ( v9 )
        {
          v9 += a5 + 2;
        }
        else
        {
          v9 = a5;
        }
      }
      if ( v7 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 0x4000000) != 0
          || *(int *)(*(_QWORD *)(**a1 + 40) + 40LL) >= 0 )
        {
          DpiForSystem = GetDpiForSystem();
          v9 += *((__int16 *)GetOemBitmapInfoForDpi(63LL, DpiForSystem) + 2);
        }
        v9 += 6;
        DpiDependentMetric += 2;
      }
LABEL_71:
      v41 = (__int64)a1[2];
      if ( !v41 )
      {
        v41 = **a1;
      }
      if ( (unsigned int)MNGetpItemIndex(v41, v14) != -1 && (*(_DWORD *)(*(_QWORD *)v14 + 4LL) & 0x1000) != 0 )
      {
        if ( v44 )
        {
          GreSelectFontInternal((__int64)a4, v44, 1);
        }
        else
        {
          GreSetTextCharacterExtra((__int64)a4, TextCharacterExtra);
        }
      }
      goto LABEL_78;
    }
    xxxMNGetBitmapSize(a1, v14, a2, a3, (__int64)a4);
    v38 = (__int64)a1[2];
    if ( !v38 )
    {
      v38 = **a1;
    }
    if ( (unsigned int)MNGetpItemIndex(v38, v14) != -1 )
    {
      v9 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      if ( v7 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
        v9 += 2 * *((_DWORD *)GetDPIMETRICSForDpi(a3) + 2);
      }
      else
      {
        v39 = (__int64)a1[2];
        if ( !v39 )
        {
          v39 = **a1;
        }
        if ( (unsigned int)MNIsUAHMenu(v39) )
        {
          DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
        }
      }
      goto LABEL_71;
    }
    goto LABEL_78;
  }
LABEL_24:
  v31 = *(_DWORD **)v14;
  if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) != -1LL )
  {
    if ( v31[26] != -1 )
    {
      goto LABEL_41;
    }
    if ( (v31[1] & 0x20000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v14 + 104LL) = GetDpiDependentMetric(25, a3);
      *(_DWORD *)(*(_QWORD *)v14 + 108LL) = GetDpiDependentMetric(26, a3);
      if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) == 1LL )
      {
        *(_DWORD *)(*(_QWORD *)v14 + 104LL) += 2;
      }
      goto LABEL_40;
    }
    v33 = (__int64)a1[2];
    if ( !v33 )
    {
      v33 = **a1;
    }
    if ( !(unsigned int)MNIsUAHMenu(v33) )
    {
      if ( (unsigned int)GreExtGetObjectW(*(HBRUSH *)(*(_QWORD *)v14 + 96LL), 32LL, (__int64)v45) )
      {
        *(_DWORD *)(*(_QWORD *)v14 + 104LL) = v45[1];
        v34 = v45[2];
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)v14 + 104LL) = GetDpiDependentMetric(25, a3);
        v34 = GetDpiDependentMetric(26, a3);
      }
      *(_DWORD *)(*(_QWORD *)v14 + 108LL) = v34;
LABEL_40:
      v21 = a6;
LABEL_41:
      v9 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      if ( *(_DWORD *)(**a1 + 72) <= v9 )
      {
        v35 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      }
      else
      {
        v35 = *(_DWORD *)(**a1 + 72);
      }
      *(_DWORD *)(**a1 + 72) = v35;
      if ( v7 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      else if ( *(_DWORD *)(*(_QWORD *)v14 + 108LL) > DpiDependentMetric )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      if ( v21 )
      {
        goto LABEL_71;
      }
      goto LABEL_49;
    }
  }
  xxxMNGetBitmapSize(a1, v14, a2, a3, (__int64)a4);
  v32 = (__int64)a1[2];
  if ( !v32 )
  {
    v32 = **a1;
  }
  if ( (unsigned int)MNGetpItemIndex(v32, v14) != -1 )
  {
    goto LABEL_40;
  }
LABEL_78:
  v42 = a7;
  a7[1] = DpiDependentMetric;
  *v42 = v9;
  return a6;
}
