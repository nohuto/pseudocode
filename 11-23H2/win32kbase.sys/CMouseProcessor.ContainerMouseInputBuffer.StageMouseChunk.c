/*
 * XREFs of ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 * Callers:
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 * Callees:
 *     ?GetContainerHwndDest@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetGetLatestInputTransform
 *     memset
 */

void __fastcall CMouseProcessor::ContainerMouseInputBuffer::StageMouseChunk(
        CMouseProcessor::ContainerMouseInputBuffer *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct CInputDest *a3)
{
  HWND WindowHandle; // rbx
  float *v7; // rax
  int v8; // edx
  unsigned __int64 v9; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-70h] BYREF
  float v11[16]; // [rsp+30h] [rbp-68h] BYREF

  if ( qword_1C028EE58 && (int)qword_1C028EE58() >= 0 && qword_1C028EE60 )
  {
    qword_1C028EE60();
  }
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD))(*(_QWORD *)a2 + 24LL))(
    a2,
    *((_QWORD *)this + 129));
  *(_QWORD *)(*((_QWORD *)this + 129) + 56LL) = CInputDest::GetContainerHwndDest(a3);
  WindowHandle = CInputDest::GetWindowHandle(a3);
  memset(v11, 0, sizeof(v11));
  if ( (unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)v11) )
  {
    *((_BYTE *)this + 1040) = 1;
    *((_DWORD *)this + 264) = *CInputDest::GetContainerId(a3, (__int64)&v9);
    v9 = _mm_unpacklo_ps(
           (__m128)COERCE_UNSIGNED_INT((float)gptCursorAsync.x),
           (__m128)COERCE_UNSIGNED_INT((float)gptCursorAsync.y)).m128_u64[0];
    v7 = (float *)InverseTransformPoint((__int64)v10, (float *)&v9, v11);
    v8 = (int)v7[1];
    *(_DWORD *)(*((_QWORD *)this + 129) + 12LL) = (int)*v7;
    *(_DWORD *)(*((_QWORD *)this + 129) + 16LL) = v8;
  }
}
