/*
 * XREFs of ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     CALL_LPK
 *     GetDPIMetrics
 *     GreGetTextExtentW
 *     MNGetpItemIndex
 *     NtGdiPatBlt
 *     xxxClientGetTextExtentPointW
 */

struct tagTHREADINFO *__fastcall xxxDrawItemUnderline(
        __int64 **a1,
        __int64 a2,
        Gre::Base *a3,
        int a4,
        int a5,
        WCHAR *SourceString,
        unsigned int a7)
{
  struct tagTHREADINFO *result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // r12
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct HOBJ__ **DPIMetrics; // rax
  __int64 v21; // r8
  LONG v22; // r15d
  unsigned int v23; // r8d
  WCHAR *v24; // r10
  __int64 *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v29; // zf
  struct HOBJ__ **v30; // rax
  struct HOBJ__ **v31; // rax
  struct tagSIZE v32[5]; // [rsp+30h] [rbp-28h] BYREF

  result = PtiCurrentShared();
  v14 = result;
  if ( a7 == 0xFFFF )
  {
    return result;
  }
  if ( *(_DWORD *)(*(_QWORD *)a2 + 84LL) == 0x7FFFFFFF )
  {
    goto LABEL_6;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
  if ( CurrentProcessWin32Process )
  {
    v13 = -*(_QWORD *)CurrentProcessWin32Process;
    v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v12;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 760) & 0xF) != 0 )
  {
LABEL_6:
    if ( a7 )
    {
      v32[0] = 0LL;
      if ( (unsigned int)CALL_LPK((__int64)v14) )
      {
        xxxClientGetTextExtentPointW(a3, SourceString, a7, v32);
        v16 = a1[2];
        if ( !v16 )
        {
          v16 = (__int64 *)**a1;
        }
        result = (struct tagTHREADINFO *)MNGetpItemIndex((__int64)v16, a2);
        if ( (_DWORD)result == -1 )
        {
          return result;
        }
      }
      else
      {
        GreGetTextExtentW((__int64)a3, SourceString, a7, v32);
      }
      DPIMetrics = GetDPIMetrics(v18, v17, v19);
      v13 = (unsigned int)(v32[0].cx - *((_DWORD *)DPIMetrics + 4));
      *(_DWORD *)(*(_QWORD *)a2 + 84LL) = v13;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)a2 + 84LL) = 0;
    }
  }
  v21 = 1LL;
  v22 = *(_DWORD *)(*(_QWORD *)a2 + 84LL) + a4;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 88LL) )
  {
LABEL_23:
    v31 = GetDPIMetrics(v13, v12, v21);
    return (struct tagTHREADINFO *)NtGdiPatBlt(
                                     (__int64)a3,
                                     v22,
                                     *((_DWORD *)v31 + 6) + a5,
                                     *(_DWORD *)(*(_QWORD *)a2 + 88LL),
                                     1,
                                     15728673);
  }
  v32[0] = 0LL;
  if ( (unsigned int)CALL_LPK((__int64)v14) )
  {
    xxxClientGetTextExtentPointW(a3, v24, v23, v32);
    v25 = a1[2];
    if ( !v25 )
    {
      v25 = (__int64 *)**a1;
    }
    result = (struct tagTHREADINFO *)MNGetpItemIndex((__int64)v25, a2);
    v29 = (_DWORD)result == -1;
  }
  else
  {
    result = (struct tagTHREADINFO *)GreGetTextExtentW((__int64)a3, v24, v23, v32);
    v29 = (_DWORD)result == 0;
  }
  if ( !v29 )
  {
    v30 = GetDPIMetrics(v27, v26, v28);
    v13 = (unsigned int)(v32[0].cx - *((_DWORD *)v30 + 4));
    *(_DWORD *)(*(_QWORD *)a2 + 88LL) = v13;
    goto LABEL_23;
  }
  return result;
}
