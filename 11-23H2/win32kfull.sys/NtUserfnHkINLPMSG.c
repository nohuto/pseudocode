/*
 * XREFs of ?NtUserfnHkINLPMSG@@YA_JHK_KPEAUtagMSG@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     xxxCallNextHookEx
 */

__int64 __fastcall NtUserfnHkINLPMSG(int a1, unsigned int a2, unsigned __int64 a3, struct tagMSG *a4)
{
  struct tagMSG *v6; // rax
  __int64 result; // rax
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int128 v10; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v6 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v6 = (struct tagMSG *)MmUserProbeAddress;
  }
  v8 = *(_OWORD *)&v6->hwnd;
  v9 = *(_OWORD *)&v6->wParam;
  v10 = *(_OWORD *)&v6->time;
  if ( a1 == 3 && (DWORD2(v8) == 576 || DWORD2(v8) == 281) )
  {
    *((_QWORD *)&v9 + 1) = *(_QWORD *)(gptiCurrent + 712LL);
    *(_QWORD *)&v9 = *(_QWORD *)(gptiCurrent + 720LL);
  }
  result = xxxCallNextHookEx(a2, a3, (__int64)&v8);
  if ( a1 == 3 )
  {
    *(_OWORD *)&a4->hwnd = v8;
    *(_OWORD *)&a4->wParam = v9;
    *(_OWORD *)&a4->time = v10;
  }
  return result;
}
