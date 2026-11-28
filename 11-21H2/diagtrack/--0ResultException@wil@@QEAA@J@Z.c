/*
 * XREFs of ??0ResultException@wil@@QEAA@J@Z @ 0x180143FA4
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1802C4BE0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180144134 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(wil::ResultException *this, int a2)
{
  wil::ResultException *result; // rax
  _OWORD v5[9]; // [rsp+20h] [rbp-138h] BYREF
  __int64 v6; // [rsp+B0h] [rbp-A8h]
  _OWORD v7[9]; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v8; // [rsp+148h] [rbp-10h]

  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &wil::ResultException::`vftable';
  memset_0(v5, 0, 0x98uLL);
  DWORD2(v5[0]) = a2;
  v7[0] = v5[0];
  v7[1] = v5[1];
  v7[2] = v5[2];
  v7[3] = v5[3];
  v7[4] = v5[4];
  v7[5] = v5[5];
  v7[6] = v5[6];
  v7[7] = v5[7];
  v7[8] = v5[8];
  v8 = v6;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  wil::StoredFailureInfo::SetFailureInfo(
    (wil::ResultException *)((char *)this + 24),
    (const struct wil::FailureInfo *)v7);
  *((_QWORD *)this + 24) = 0LL;
  result = this;
  *((_QWORD *)this + 25) = 0LL;
  return result;
}
