/*
 * XREFs of ?SendColorimetricControlToDriverCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DdiControlModeBehavior@DXGADAPTER@@QEAAJPEAU_DXGKARG_CONTROLMODEBEHAVIOR@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SendColorimetricControlToDriverCallback(struct DXGADAPTER *this, _DWORD *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  struct _DXGKARG_CONTROLMODEBEHAVIOR v11; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v12[144]; // [rsp+30h] [rbp-A8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, this, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, 0LL);
  v7 = 0;
  if ( v4 >= 0 )
  {
    if ( *((int *)this + 705) >= 2400 )
    {
      *(_QWORD *)&v11.Request.0 = 0LL;
      v11.NotSatisfied.Value = 0;
      v11.Request.Value = a2[5] != 0 ? 2 : 0;
      if ( (int)DXGADAPTER::DdiControlModeBehavior(this, &v11, v6) >= 0 )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = this;
      }
    }
  }
  else if ( v4 == -1073741130 )
  {
    v8 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
    v8[3] = this;
    v8[4] = *((int *)this + 102);
    v8[5] = *((unsigned int *)this + 101);
  }
  else
  {
    v7 = v4;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
  return v7;
}
