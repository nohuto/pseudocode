/*
 * XREFs of ?DxgkpEscapeStopAdapters@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkInvalidateDeviceState
 */

__int64 __fastcall DxgkpEscapeStopAdapters(PVOID *this, _BYTE *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  PVOID v8; // rsi
  _BYTE v10[144]; // [rsp+20h] [rbp-B8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v10, (struct DXGADAPTER *const)this, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v10, 0LL);
  v6 = 0;
  if ( v4 >= 0 )
  {
    v8 = this[27];
    if ( v8 )
    {
      ObfReferenceObject(this[27]);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v10);
      if ( !DXGADAPTER::IsBddFallbackDriver((DXGADAPTER *)this)
        && (*((_DWORD *)this + 109) & 0x10) == 0
        && ((_DWORD)this[349] & 8) == 0 )
      {
        a2[1] = 1;
        DxgkInvalidateDeviceState((PDEVICE_OBJECT)this[27]);
      }
      ObfDereferenceObject(v8);
    }
    else
    {
      v6 = -1073741823;
    }
  }
  else if ( v4 == -1073741130 )
  {
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
    v7[3] = this;
    v7[4] = *((int *)this + 102);
    v7[5] = *((unsigned int *)this + 101);
  }
  else
  {
    v6 = v4;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v10);
  return v6;
}
