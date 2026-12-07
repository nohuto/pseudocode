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
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // rcx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  bool v28; // zf
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  _DWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // edx
  unsigned int CharPosition; // eax
  __int16 *v38; // r10
  __int64 v39; // rcx
  __int64 v40; // rcx
  UINT DpiForSystem; // eax
  __int64 v42; // rcx
  unsigned int *v43; // rax
  __int64 v45; // [rsp+30h] [rbp-58h]
  _DWORD v46[10]; // [rsp+38h] [rbp-50h] BYREF
  int TextCharacterExtra; // [rsp+90h] [rbp+8h]

  v7 = a6;
  DpiDependentMetric = 0;
  TextCharacterExtra = 0;
  v9 = 0;
  memset(v46, 0, 32);
  if ( !a6 )
  {
    DpiDependentMetric = GetDpiDependentMetric(26, a3);
  }
  v14 = a5;
  v45 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)a5 + 4LL) & 0x1000) != 0 )
  {
    v15 = GetDPIMETRICSForDpi(a3)[6];
    if ( v15 )
    {
      v45 = GreSelectFontInternal((__int64)a4, (__int64)v15, 1);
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
  v21 = *(_DWORD **)v14;
  v22 = v19;
  a6 = v19;
  if ( !*((_QWORD *)v21 + 12) )
  {
    goto LABEL_55;
  }
  v23 = (__int64)a1[2];
  if ( !v23 )
  {
    v23 = **a1;
  }
  if ( (unsigned int)MNIsUAHMenu(v23, v20, v19) )
  {
    v24 = *(_DWORD *)(*(_QWORD *)v14 + 96LL);
    if ( v24 > 7 )
    {
      v30 = v24 - 8;
      if ( !v30 )
      {
        goto LABEL_55;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        goto LABEL_55;
      }
      v29 = v31 - 1;
      v28 = v29 == 0;
    }
    else
    {
      if ( v24 == 7 )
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
      v27 = v26 - 1;
      if ( !v27 )
      {
        goto LABEL_55;
      }
      v29 = v27 - 2;
      v28 = v29 == 0;
    }
    if ( !v28 && v29 != 1 )
    {
      goto LABEL_24;
    }
LABEL_55:
    if ( !v22 )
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
        xxxPSMGetTextExtent(a4, v38, CharPosition, (__int64)&a5);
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
      v42 = (__int64)a1[2];
      if ( !v42 )
      {
        v42 = **a1;
      }
      if ( (unsigned int)MNGetpItemIndex(v42, v14) != -1 && (*(_DWORD *)(*(_QWORD *)v14 + 4LL) & 0x1000) != 0 )
      {
        if ( v45 )
        {
          GreSelectFontInternal((__int64)a4, v45, 1);
        }
        else
        {
          GreSetTextCharacterExtra((__int64)a4, TextCharacterExtra);
        }
      }
      goto LABEL_78;
    }
    xxxMNGetBitmapSize(a1, v14, a2, a3, (__int64)a4);
    v39 = (__int64)a1[2];
    if ( !v39 )
    {
      v39 = **a1;
    }
    if ( (unsigned int)MNGetpItemIndex(v39, v14) != -1 )
    {
      v9 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      if ( v7 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
        v9 += 2 * *((_DWORD *)GetDPIMETRICSForDpi(a3) + 2);
      }
      else
      {
        v40 = (__int64)a1[2];
        if ( !v40 )
        {
          v40 = **a1;
        }
        if ( (unsigned int)MNIsUAHMenu(v40) )
        {
          DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
        }
      }
      goto LABEL_71;
    }
    goto LABEL_78;
  }
LABEL_24:
  v32 = *(_DWORD **)v14;
  if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) != -1LL )
  {
    if ( v32[26] != -1 )
    {
      goto LABEL_41;
    }
    if ( (v32[1] & 0x20000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v14 + 104LL) = GetDpiDependentMetric(25, a3);
      *(_DWORD *)(*(_QWORD *)v14 + 108LL) = GetDpiDependentMetric(26, a3);
      if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) == 1LL )
      {
        *(_DWORD *)(*(_QWORD *)v14 + 104LL) += 2;
      }
      goto LABEL_40;
    }
    v34 = (__int64)a1[2];
    if ( !v34 )
    {
      v34 = **a1;
    }
    if ( !(unsigned int)MNIsUAHMenu(v34) )
    {
      if ( (unsigned int)GreExtGetObjectW(*(HBRUSH *)(*(_QWORD *)v14 + 96LL), 32LL, (__int64)v46) )
      {
        *(_DWORD *)(*(_QWORD *)v14 + 104LL) = v46[1];
        v35 = v46[2];
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)v14 + 104LL) = GetDpiDependentMetric(25, a3);
        v35 = GetDpiDependentMetric(26, a3);
      }
      *(_DWORD *)(*(_QWORD *)v14 + 108LL) = v35;
LABEL_40:
      v22 = a6;
LABEL_41:
      v9 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      if ( *(_DWORD *)(**a1 + 72) <= v9 )
      {
        v36 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      }
      else
      {
        v36 = *(_DWORD *)(**a1 + 72);
      }
      *(_DWORD *)(**a1 + 72) = v36;
      if ( v7 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      else if ( *(_DWORD *)(*(_QWORD *)v14 + 108LL) > DpiDependentMetric )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      if ( v22 )
      {
        goto LABEL_71;
      }
      goto LABEL_49;
    }
  }
  xxxMNGetBitmapSize(a1, v14, a2, a3, (__int64)a4);
  v33 = (__int64)a1[2];
  if ( !v33 )
  {
    v33 = **a1;
  }
  if ( (unsigned int)MNGetpItemIndex(v33, v14) != -1 )
  {
    goto LABEL_40;
  }
LABEL_78:
  v43 = a7;
  a7[1] = DpiDependentMetric;
  *v43 = v9;
  return a6;
}
