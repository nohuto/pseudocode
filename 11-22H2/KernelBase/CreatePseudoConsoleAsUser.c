/*
 * XREFs of CreatePseudoConsoleAsUser @ 0x180172BD0
 * Callers:
 *     CreatePseudoConsole @ 0x180172B90 (CreatePseudoConsole.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     DuplicateHandle @ 0x180066CF0 (DuplicateHandle.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180172AD4 @ 0x180172AD4 (sub_180172AD4.c)
 *     sub_180172EA8 @ 0x180172EA8 (sub_180172EA8.c)
 */

__int64 __fastcall CreatePseudoConsoleAsUser(HANDLE hToken, __int64 a2, void *a3, void *a4, char a5, __int64 *hObject)
{
  __int64 *v6; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v11; // ebx
  int v13; // r9d
  int v14; // edx
  int v15; // eax
  char *v16; // rcx
  HANDLE TargetHandle; // [rsp+40h] [rbp-20h] BYREF
  __int64 Heap; // [rsp+48h] [rbp-18h] BYREF
  __int64 *p_Heap; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v6 = hObject;
  if ( !hObject )
    return 2147942487LL;
  *hObject = 0LL;
  if ( (((unsigned __int64)a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0
    && (((unsigned __int64)a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    return 2147942487LL;
  }
  ProcessHeap = GetProcessHeap();
  Heap = (__int64)RtlAllocateHeap(ProcessHeap, 8u, 0x18uLL);
  if ( !Heap )
  {
    v11 = -2147024882;
    sub_180013598((int)retaddr, 303, (int)"minkernel\\console\\client\\winconpty.cpp", -2147024882);
    return v11;
  }
  TargetHandle = 0LL;
  hObject = 0LL;
  p_Heap = &Heap;
  v20 = 1;
  if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 1, 2u) )
  {
    v14 = 311;
LABEL_11:
    v11 = sub_180139DD0((int)retaddr, v14, (int)"minkernel\\console\\client\\winconpty.cpp", v13);
LABEL_14:
    sub_1800B6CD4((void **)&hObject);
    sub_1800B6CD4(&TargetHandle);
    sub_180172AD4((__int64)&p_Heap);
    return v11;
  }
  if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a4, (HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPHANDLE)&hObject, 0, 1, 2u) )
  {
    v14 = 312;
    goto LABEL_11;
  }
  v15 = sub_180172EA8(hToken, a5, Heap);
  v11 = v15;
  if ( v15 < 0 )
  {
    sub_180013598((int)retaddr, 314, (int)"minkernel\\console\\client\\winconpty.cpp", v15);
    goto LABEL_14;
  }
  v16 = (char *)hObject;
  *v6 = Heap;
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v16);
  if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TargetHandle);
  return 0LL;
}
