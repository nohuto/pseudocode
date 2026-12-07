/*
 * XREFs of SetSysColor
 * Callers:
 *     xxxSetSysColors
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     GreCreateSolidBrush
 *     GreGetNearestColor
 *     GreMarkUndeletableBrush
 *     GreSetBrushOwner
 *     GreSetMagicColors
 *     GreSetSolidBrush
 *     LeaveRenderCrit
 */

__int64 __fastcall SetSysColor(unsigned int a1, tagPALETTEENTRY NearestColor, char a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned int v9; // r8d
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  struct HOBJ__ *v15; // rcx
  struct HOBJ__ *SolidBrush; // rax
  __int64 v17; // rcx
  _QWORD v19[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a1;
  PsEnterPriorityRegion();
  v7 = SGDGetUserSessionState(v6);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(v7 + 16));
  v8 = (unsigned int)v4;
  *((tagPALETTEENTRY *)gpsi + v4 + 1111) = NearestColor;
  if ( (a3 & 4) != 0 && (*((_DWORD *)gpDispInfo + 33) & 2) != 0 )
  {
    switch ( (_DWORD)v4 )
    {
      case 1:
        v9 = 247;
        goto LABEL_11;
      case 0xF:
        v9 = 9;
        goto LABEL_11;
      case 0x10:
        v9 = 8;
        goto LABEL_11;
      case 0x14:
        v9 = 246;
LABEL_11:
        GreSetMagicColors(*((struct HOBJ__ **)gpDispInfo + 7), *(_DWORD *)&NearestColor, v9);
        break;
    }
  }
  if ( (a3 & 8) != 0
    || (a3 & 2) != 0
    && (v10 = v4 - 1) != 0
    && (v11 = v10 - 9) != 0
    && (v12 = v11 - 1) != 0
    && (v13 = v12 - 1) != 0
    && (v14 = v13 - 12) != 0
    && (unsigned int)(v14 - 3) >= 2 )
  {
    NearestColor = (tagPALETTEENTRY)GreGetNearestColor(*((struct HOBJ__ **)gpDispInfo + 7), NearestColor);
  }
  *((tagPALETTEENTRY *)gpsi + v8 + 1142) = NearestColor;
  v15 = (struct HOBJ__ *)*((_QWORD *)gpsi + v8 + 587);
  if ( v15 )
  {
    GreSetSolidBrush(v15, *(_DWORD *)&NearestColor);
  }
  else
  {
    SolidBrush = GreCreateSolidBrush(*(_DWORD *)&NearestColor);
    *((_QWORD *)gpsi + v8 + 587) = SolidBrush;
    GreMarkUndeletableBrush(SolidBrush);
    GreSetBrushOwner(*((struct HOBJ__ **)gpsi + v8 + 587), 0);
    BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v19, *((struct HOBJ__ **)gpsi + v8 + 587));
    if ( v19[0] )
    {
      *(_DWORD *)(v19[0] + 40LL) |= 0x40200u;
    }
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v19);
  }
  return LeaveRenderCrit(v17);
}
