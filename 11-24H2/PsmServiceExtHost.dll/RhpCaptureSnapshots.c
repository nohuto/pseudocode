/*
 * XREFs of RhpCaptureSnapshots
 * Callers:
 *     ReportHangInternal
 *     ReportHangInternal2
 * Callees:
 *     memset_0
 *     RtlQueryResourcePolicy
 */

int __fastcall RhpCaptureSnapshots(HANDLE *a1, _OWORD *a2, __m128i *a3, __int64 a4, int *a5)
{
  int result; // eax
  __int64 v9; // rdx
  __m128i si128; // xmm1
  int *v11; // rbx
  void *v12; // rax
  HANDLE v13; // rdx
  NTSTATUS v14; // eax
  HANDLE v15; // rcx
  int v16; // ebx
  HANDLE ProcessHandle; // [rsp+20h] [rbp-20h] BYREF
  HANDLE SnapshotHandle; // [rsp+28h] [rbp-18h] BYREF
  _CLIENT_ID ClientId; // [rsp+30h] [rbp-10h] BYREF
  int v20; // [rsp+78h] [rbp+38h] BYREF

  ProcessHandle = 0LL;
  SnapshotHandle = 0LL;
  v20 = 0;
  ClientId = 0LL;
  result = (unsigned int)memset_0(a1, 0, 0x80uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v11 = a5;
  *a2 = 0LL;
  *a3 = si128;
  a3[1] = si128;
  a3[2] = si128;
  a3[3] = si128;
  if ( *v11 )
  {
    result = RtlQueryResourcePolicy(0, v9, &v20);
    if ( result < 0 || v20 > 10 )
    {
      v12 = (void *)*v11;
      ClientId.UniqueThread = 0LL;
      ClientId.UniqueProcess = v12;
      result = NtOpenProcess(&ProcessHandle, 0x4D0u, (POBJECT_ATTRIBUTES)&ObjectAttributes, &ClientId);
      a3->m128i_i32[0] = result;
      if ( result >= 0 )
      {
        v13 = ProcessHandle;
        *a1 = 0LL;
        v14 = PssNtCaptureSnapshot(
                &SnapshotHandle,
                v13,
                PSSNT_CREATE_RELEASE_SECTION|PSSNT_CREATE_MEASURE_PERFORMANCE|PSSNT_CREATE_FORCE_BREAKAWAY|PSSNT_CREATE_BREAKAWAY|PSSNT_CREATE_BREAKAWAY_OPTIONAL|PSSNT_CAPTURE_VA_SPACE_SECTION_INFORMATION|PSSNT_CAPTURE_VA_SPACE|PSSNT_CAPTURE_THREAD_CONTEXT|PSSNT_CAPTURE_THREADS|PSSNT_CAPTURE_HANDLE_TRACE|PSSNT_CAPTURE_HANDLE_TYPE_SPECIFIC_INFORMATION|PSSNT_CAPTURE_HANDLE_BASIC_INFORMATION|PSSNT_CAPTURE_HANDLE_NAME_INFORMATION|PSSNT_CAPTURE_HANDLES|PSSNT_CAPTURE_RESERVED_00000002|PSSNT_CAPTURE_VA_CLONE,
                0x10001Fu);
        v15 = ProcessHandle;
        v16 = v14;
        a3->m128i_i32[0] = v14;
        result = NtClose(v15);
        if ( v16 >= 0 )
        {
          result = (int)SnapshotHandle;
          *a1 = SnapshotHandle;
          *(_BYTE *)a2 = 8;
        }
      }
    }
    else
    {
      a3->m128i_i32[0] = -1073741801;
    }
  }
  return result;
}
