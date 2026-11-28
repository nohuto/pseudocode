/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_529174b9c06bd6285a83d3323f85d804_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A3EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ @ 0x1803A3CC4 (--1_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_529174b9c06bd6285a83d3323f85d804_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  _lambda_529174b9c06bd6285a83d3323f85d804_::~_lambda_529174b9c06bd6285a83d3323f85d804_((_lambda_529174b9c06bd6285a83d3323f85d804_ *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
