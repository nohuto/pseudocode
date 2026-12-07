/*
 * XREFs of AllocateProcessHidTable
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 */

__int64 AllocateProcessHidTable()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  result = Win32AllocPoolWithQuotaZInit(176LL, 1953002325LL);
  v4 = (_QWORD *)result;
  if ( result )
  {
    v5 = (_QWORD *)(result + 16);
    v5[1] = v5;
    *v5 = v5;
    v4[5] = v4 + 4;
    v4[4] = v4 + 4;
    v4[7] = v4 + 6;
    v4[6] = v4 + 6;
    v6 = SGDGetUserSessionState(v2, v1, v3);
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v12, (struct _KTHREAD **)(v6 + 296));
    v10 = SGDGetUserSessionState(v8, v7, v9) + 416;
    v11 = *(_QWORD *)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 )
    {
      __fastfail(3u);
    }
    *v4 = v11;
    v4[1] = v10;
    *(_QWORD *)(v11 + 8) = v4;
    *(_QWORD *)v10 = v4;
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v12);
    return (__int64)v4;
  }
  return result;
}
