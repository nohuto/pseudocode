/*
 * XREFs of ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 * Callers:
 *     ClientGetListboxString
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnOUTSTRING
 *     xxxClientExpandStringW
 *     xxxClientLoadStringW
 * Callees:
 *     MBToWCSEx
 *     strncpycch
 *     wcsncpycch
 *     WCSToMBEx
 */

void __fastcall CopyOutputString(struct _CALLBACKSTATUS *a1, PWCH *a2, unsigned int a3, int a4)
{
  __int64 v6; // rcx
  volatile void **v9; // rsi
  unsigned __int64 v10; // rax
  unsigned int v11; // eax
  signed int v12; // r8d
  unsigned int v13; // r8d
  WCHAR *v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // r8d
  ULONG v17; // [rsp+28h] [rbp-20h]

  v6 = *((unsigned int *)a1 + 2);
  v9 = (volatile void **)((char *)a1 + 16);
  if ( (_DWORD)v6 )
  {
    ProbeForRead(*v9, (unsigned int)v6, 2 - (a4 != 0));
  }
  else
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  if ( *((int *)a2 + 1) >= 0 )
  {
    if ( a4 )
    {
      v12 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 >= *((_DWORD *)a1 + 2) )
      {
        v12 = *((_DWORD *)a1 + 2);
      }
      v11 = MBToWCSEx(v6, (const CHAR *)*v9, v12, a2 + 1, a3);
      if ( v11 >= a3 )
      {
        goto LABEL_9;
      }
      a2[1][v11] = 0;
    }
    else
    {
      if ( a3 < *((_DWORD *)a1 + 2) >> 1 )
      {
        LODWORD(v10) = a3;
      }
      else
      {
        v10 = (unsigned __int64)*((unsigned int *)a1 + 2) >> 1;
      }
      v11 = wcsncpycch(a2[1], (__int64)*v9, v10);
    }
    a3 = v11;
LABEL_9:
    a3 *= 2;
    goto LABEL_10;
  }
  v13 = *((_DWORD *)a1 + 2);
  v14 = (WCHAR *)*v9;
  if ( a4 )
  {
    if ( a3 < v13 )
    {
      v13 = a3;
    }
    v15 = strncpycch(a2[1], (__int64)v14, v13);
    goto LABEL_25;
  }
  v16 = v13 >> 1;
  if ( *(_DWORD *)a1 < v16 )
  {
    v16 = *(_DWORD *)a1;
  }
  v15 = WCSToMBEx(0, v14, v16, (PCHAR *)a2 + 1, a3, v17);
  if ( v15 < a3 )
  {
    *((_BYTE *)a2[1] + v15) = 0;
LABEL_25:
    a3 = v15;
  }
LABEL_10:
  *(_DWORD *)a2 = a3;
}
